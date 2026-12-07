#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ba670_1 s_14001cf20_0
#define s_1407ba670_33 s_1400019e0_34
#define s_1407ba790_32 s_1403d55b0_32

#define FD_SLOTS_class_1463fef50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fef50_vtbl { FD_SLOTS_class_1463fef50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fef50_vtbl) == 72, "");
#define FD_FIELDS_class_1463fef50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463fef50 { union { struct class_1463fef50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fef50 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fef50 * ctor(struct class_1463fef50 *a2); struct class_1463fef50 * ctor_2(); struct class_1463fef50 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fef50) == 24, "");
struct s_1407ba790_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba790_0) == 9, "");
#define s_1407ba790_1 class_1463fef50
#define s_1407ba670_32 class_146628a10

struct class_1463fef50;
struct s_14001cf20_0;
struct s_1407ba790_0;

extern uint64_t g_1498f1498;

struct s_1407ba790_0 *sub_1407ba790(struct s_1407ba790_0 *a1, struct class_1463fef50 *a2);

#ifdef __cplusplus
}
#endif
