#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#define s_14045e860_34 s_140004ce0_1

#define FD_SLOTS_class_1461ffe40 FD_SLOTS_class_1465210e0 \
    fn_t vf32;
struct class_1461ffe40_vtbl { FD_SLOTS_class_1461ffe40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ffe40_vtbl) == 264, "");
#define FD_FIELDS_class_1461ffe40 FD_FIELDS_class_1465210e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x12d[35]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
            uint64_t f0x160_64; \
            uint64_t f0x168_64; \
            uint8_t f0x170_8; \
            uint8_t f0x171_8; \
            uint8_t f0x172_8; \
            uint8_t f0x173_8; \
            uint8_t _pad_0x174[12]; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[44]; \
            uint64_t f0x1b0_64; \
            uint8_t f0x1b8_8; \
            uint8_t _pad_0x1b9[7]; \
            uint32_t f0x1c0_32; \
            uint8_t _pad_0x1c4[4]; \
            uint64_t f0x1c8_64; \
            uint64_t f0x1d0_64; \
            uint8_t f0x1d8_8; \
            uint8_t _pad_0x1d9[1]; \
            uint16_t f0x1da_16; \
            uint16_t f0x1dc_16; \
            uint16_t f0x1de_16; \
            uint16_t f0x1e0_16; \
            uint16_t f0x1e2_16; \
            uint8_t _pad_0x1e4[4]; \
            uint64_t f0x1e8_64;  \
            uint8_t _pad_0x1f0[48]; \
            uint64_t f0x220_64; \
            uint32_t f0x228_32; \
            uint8_t _pad_0x22c[8]; \
            uint32_t f0x234_32; \
            uint64_t f0x238_64;  \
            uint16_t f0x240_16; \
            uint16_t f0x242_16; \
            uint8_t _pad_0x244[4]; \
            uint64_t f0x248_64;  \
            uint64_t f0x250_64; \
            uint64_t f0x258_64;  \
            uint16_t f0x260_16; \
            uint16_t f0x262_16; \
            uint8_t _pad_0x264[4]; \
            uint64_t f0x268_64;  \
            uint16_t f0x270_16; \
            uint16_t f0x272_16; \
            uint8_t _pad_0x274[4]; \
            uint8_t f0x278_8; \
            uint8_t f0x279_8; \
            uint8_t _pad_0x27a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x12d[35]; \
            uint64_t f0x150_64; \
            uint8_t _pad1_0x158[232]; \
            uint32_t f0x240_32; \
            uint8_t _pad1_0x244[28]; \
            uint32_t f0x260_32; \
            uint8_t _pad1_0x264[12]; \
            uint32_t f0x270_32; \
        }; \
    };
struct class_1461ffe40 { union { struct class_1461ffe40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ffe40 
#ifdef __cplusplus
int32_t vf31(struct s_140032130_34 *a2); int32_t vf7(); struct class_1461ffe40 * ctor(); struct class_1461ffe40 * deleting_dtor(uint32_t a2); void * vf27(void *a2); void dtor(); void vf10(struct s_140007210_32 *a2, uint8_t a3); void vf11(uint128_t a2, uint128_t a3, uint32_t a4); void vf19(uint32_t a2); void vf20(); void vf4(struct s_1459a4730_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ffe40) == 640, "");
struct s_14045e860_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045e860_32) == 16, "");
struct s_14045e860_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045e860_33) == 63, "");
#define s_14045e860_0 class_1461ffe40

struct class_1461ffe40;

int8_t sub_14045e860(struct class_1461ffe40 *a1);
int32_t sub_14045eaf0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
