#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aab7b0_1 s_14001cf20_0
#define s_140aab7b0_33 s_1400019e0_34
#define s_140aab950_0 s_140aab8d0_0
#define s_140aab950_32 s_14001b020_1

#define FD_SLOTS_class_1463fec80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fec80_vtbl { FD_SLOTS_class_1463fec80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fec80_vtbl) == 72, "");
#define FD_FIELDS_class_1463fec80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint16_t f0x1e_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[20]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1463fec80 { union { struct class_1463fec80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fec80 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fec80 * ctor(struct class_1463fec80 *a2); struct class_1463fec80 * ctor_2(); struct class_1463fec80 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fec80) == 32, "");
struct s_140aab8d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab8d0_0) == 25, "");
#define s_140aab8d0_1 class_1463fec80
#define s_140aab7b0_32 class_146628a10

struct class_1463fec80;
struct s_14001cf20_0;
struct s_140aab8d0_0;
struct s_140aab8d0_0;

extern uint64_t g_14875e310;

struct s_140aab8d0_0 *sub_140aab8d0(struct s_140aab8d0_0 *a1, struct class_1463fec80 *a2);
void sub_140aab950(struct s_140aab950_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
