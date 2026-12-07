#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140969ba0_32 s_14000bb80_33

#define FD_SLOTS_class_1464feab0 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1464feab0_vtbl { FD_SLOTS_class_1464feab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464feab0_vtbl) == 96, "");
#define FD_FIELDS_class_1464feab0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1464feab0 { union { struct class_1464feab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464feab0 
#ifdef __cplusplus
int8_t vf11(uint64_t a2, struct s_140969ba0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464feab0) == 40, "");
struct s_140969ba0_2 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34456];
    uint32_t f0xb1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ba0_2) == 45560, "");

struct class_1464feab0;
struct s_140969ba0_2;


#ifdef __cplusplus
}
#endif
