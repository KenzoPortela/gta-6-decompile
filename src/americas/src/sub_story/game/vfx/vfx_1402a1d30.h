#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_1402a1d30_34 s_14002dec0_33
#define s_1402a1d30_0 s_14005c400_0
#define s_1402a1d30_32 s_140217e10_0
#define s_1402a1d30_33 s_140007de0_32
#define s_1402a1d30_36 s_1400715f0_33
#define s_1402a1d30_37 s_1400715f0_33
#define s_1402a1d30_38 s_1400715f0_33

#define FD_SLOTS_class_14668b620 FD_SLOTS_class_14668b560
struct class_14668b620_vtbl { FD_SLOTS_class_14668b620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b620_vtbl) == 184, "");
#define FD_FIELDS_class_14668b620 FD_FIELDS_class_14668b560
struct class_14668b620 { union { struct class_14668b620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b620 
#ifdef __cplusplus
int32_t vf2(struct s_140006c10_32 *a2); int32_t vf3(struct s_140006c10_32 *a2); struct class_14668b620 * ctor_2(void *a2); struct class_14668b620 * vf0(uint32_t a2); uint64_t vf5(struct s_14005c400_0 *a2); void ctor(); void vf1(); void vf16(struct s_141488430_0 *a2, uint128_t a3); void vf17(struct s_141488430_0 *a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b620) == 248, "");
struct s_1402a1d30_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[1];
            uint8_t f0xd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1d30_16) == 120, "");
struct s_1402a1d30_35 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[150];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1d30_35) == 168, "");
#define s_1402a1d30_1 class_14668b620

struct class_14668b620;
struct s_14005c400_0;
struct s_1402a1d30_16;

struct s_1402a1d30_16 *sub_1402a1d30(struct s_1402a1d30_0 *a1, struct class_14668b620 *a2);

#ifdef __cplusplus
}
#endif
