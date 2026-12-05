#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e81d0_1 s_14019c3e0_33
#define s_1404e81d0_32 s_140001550_32
#define s_1404e81d0_34 s_140003a10_33
#define s_1404e81d0_35 s_1400682f0_33
#define s_1404e81d0_36 s_1400682f0_33
#define s_1404e81d0_37 s_140003fc0_36
#define s_1404e81d0_38 s_1400682f0_33
#define s_1404e81d0_39 s_1400682f0_33
#define s_1404e85c0_0 s_140005030_32

#define FD_SLOTS_class_1465eacf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465eacf0_vtbl { FD_SLOTS_class_1465eacf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eacf0_vtbl) == 40, "");
#define FD_FIELDS_class_1465eacf0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465eacf0 { union { struct class_1465eacf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eacf0 
#ifdef __cplusplus
struct class_1465eacf0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eacf0) == 24, "");
struct s_1404e81d0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[128];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e81d0_0) == 156, "");
struct s_1404e8560_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e8560_0) == 36, "");
#define s_1404e81d0_33 class_146208640

struct s_1404e81d0_0;
struct s_14019c3e0_33;
struct s_1404e8560_0;
struct s_140005030_32;

extern const uint8_t g_1465eacf0[];
extern uint8_t g_149ab0718;
extern uint64_t g_149ab0720;
extern uint8_t g_149ab0740[];
extern uint64_t g_149ab0748;

int32_t sub_1404e81d0(struct s_1404e81d0_0 *a1, struct s_1404e81d0_1 *a2, void *a3);
int16_t sub_1404e8550(uint16_t a1);
void sub_1404e8560(struct s_1404e8560_0 *a1, void *a2, uint32_t a3);
void *sub_1404e8590(void *a1, uint16_t a2, uint32_t a3);
void sub_1404e85c0(struct s_1404e85c0_0 *a1, uint16_t a2, void *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
