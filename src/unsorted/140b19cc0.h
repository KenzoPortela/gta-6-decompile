#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b19cc0_32 s_140014c20_0
#define s_140b19cc0_33 s_1400019e0_34
#define s_140b19cc0_35 s_140596da0_39
#define s_140b19cc0_36 s_140003c30_33

#define FD_SLOTS_class_1462e7a30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462e7a30_vtbl { FD_SLOTS_class_1462e7a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7a30_vtbl) == 32, "");
#define FD_FIELDS_class_1462e7a30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462e7a30 { union { struct class_1462e7a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e7a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7a30) == 16, "");
struct s_140b19cc0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19cc0_34) == 160, "");
struct s_140b19cc0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19cc0_37) == 1096, "");
struct s_140b19cc0_38 {
    uint8_t _pad_0x0[1840];
    uint64_t f0x730_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19cc0_38) == 1848, "");

struct class_1462e68f0;

extern const uint8_t g_1462e7a30[];

void class_1462e68f0__vf60(struct class_1462e68f0 *self, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
