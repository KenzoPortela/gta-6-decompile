#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1465c3730 FD_SLOTS_class_146209118
struct class_1465c3730_vtbl { FD_SLOTS_class_1465c3730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3730_vtbl) == 8, "");
#define FD_FIELDS_class_1465c3730 FD_FIELDS_class_146209118 \
    uint8_t _pad_0x198[976]; \
    uint32_t f0x568_32; \
    uint32_t f0x56c_32; \
    uint64_t f0x570_64; \
    uint32_t f0x578_32; \
    uint32_t f0x57c_32; \
    uint64_t f0x580_64; \
    uint8_t _pad_0x588[304]; \
    uint32_t f0x6b8_32; \
    uint32_t f0x6bc_32; \
    uint64_t f0x6c0_64; \
    uint32_t f0x6c8_32; \
    uint32_t f0x6cc_32; \
    uint64_t f0x6d0_64; \
    uint32_t f0x6d8_32; \
    uint32_t f0x6dc_32; \
    uint64_t f0x6e0_64; \
    uint32_t f0x6e8_32; \
    uint32_t f0x6ec_32; \
    uint64_t f0x6f0_64; \
    uint32_t f0x6f8_32; \
    uint32_t f0x6fc_32; \
    uint64_t f0x700_64; \
    uint8_t _pad_0x708[8]; \
    uint64_t f0x710_64; \
    uint8_t _pad_0x718[8]; \
    uint32_t f0x720_32; \
    uint32_t f0x724_32; \
    uint64_t f0x728_64; \
    uint32_t f0x730_32; \
    uint32_t f0x734_32; \
    uint64_t f0x738_64;  \
    uint32_t f0x740_32; \
    uint32_t f0x744_32; \
    uint64_t f0x748_64;
struct class_1465c3730 { union { struct class_1465c3730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3730 
#ifdef __cplusplus
struct class_1465c3730 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3730) == 1872, "");
struct s_140fd4090_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[8];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[8];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4090_0) == 648, "");

struct class_1465c3730;
struct s_140fd4090_0;

void sub_140fd4090(struct s_140fd4090_0 *a1);

#ifdef __cplusplus
}
#endif
