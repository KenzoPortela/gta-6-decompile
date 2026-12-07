#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146641eb8 FD_SLOTS_class_146641b80
struct class_146641eb8_vtbl { FD_SLOTS_class_146641eb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641eb8_vtbl) == 16, "");
#define FD_FIELDS_class_146641eb8 FD_FIELDS_class_146641b80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[20]; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[2]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[16]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[20]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint32_t f0x90_32; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[48]; \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[24]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[3]; \
            uint64_t f0xf4_64; \
            uint32_t f0xfc_32; \
            uint8_t _pad_0x100[64]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[16]; \
            uint32_t f0x154_32; \
            uint8_t _pad_0x158[64]; \
            uint64_t f0x198_64; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[3]; \
            uint32_t f0x1a4_32; \
            uint8_t _pad_0x1a8[112]; \
            uint64_t f0x218_64; \
            uint32_t f0x220_32; \
            uint8_t _pad_0x224[52]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[102]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[406]; \
            uint16_t f0x222_16; \
        }; \
    };
struct class_146641eb8 { union { struct class_146641eb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641eb8 
#ifdef __cplusplus
struct class_146641eb8 * ctor(); struct class_146641eb8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641eb8) == 600, "");

struct class_146641eb8;

struct class_146641eb8 *sub_1446152c0(void);

#ifdef __cplusplus
}
#endif
