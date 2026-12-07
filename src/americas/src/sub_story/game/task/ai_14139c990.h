#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139c990_33 s_1400262f0_0

#define FD_SLOTS_class_1463ac560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463ac560_vtbl { FD_SLOTS_class_1463ac560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac560_vtbl) == 88, "");
#define FD_FIELDS_class_1463ac560 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463ac560 { union { struct class_1463ac560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac560 
#ifdef __cplusplus
int8_t vf4(struct s_14139c990_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac560) == 24, "");
struct s_14139c990_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c990_1) == 224, "");
struct s_14139c990_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[256];
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c990_32) == 304, "");
struct s_14139ca50_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ca50_32) == 104, "");

struct class_1463ac560;
struct s_14139c990_1;

extern uint32_t g_149e250a4;
extern uint64_t g_149e250a8;

int8_t sub_14139ca50(uint32_t a1);

#ifdef __cplusplus
}
#endif
