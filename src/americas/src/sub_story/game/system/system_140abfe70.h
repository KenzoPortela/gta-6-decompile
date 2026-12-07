#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140abfeb0_33 s_140705c60_33
#define s_140abfeb0_35 s_140073030_34

#define FD_SLOTS_class_1465007b0 FD_SLOTS_class_1465004b0
struct class_1465007b0_vtbl { FD_SLOTS_class_1465007b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465007b0_vtbl) == 56, "");
#define FD_FIELDS_class_1465007b0 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[16]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[16]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[16]; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[60]; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[780]; \
            uint64_t f0x3b8_64;  \
            uint16_t f0x3c0_16; \
            uint16_t f0x3c2_16; \
            uint8_t _pad_0x3c4[44]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[128]; \
            uint64_t f0xa0_64; \
            uint8_t _pad1_0xa8[792]; \
            uint32_t f0x3c0_32; \
        }; \
    };
struct class_1465007b0 { union { struct class_1465007b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465007b0 
#ifdef __cplusplus
struct class_1465007b0 * ctor(struct s_140abfeb0_1 *a2, uint64_t a3); struct class_1465007b0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465007b0) == 1008, "");
struct s_140abfeb0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abfeb0_1) == 40, "");
struct s_140abfeb0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abfeb0_34) == 24, "");
#define s_140abfeb0_32 class_1463e5de0

struct class_1465007b0;
struct s_140abfeb0_1;

extern const uint8_t g_1465007b0[];

struct class_1465007b0 *sub_140abfe70(struct s_140abfeb0_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_140ac04e0(void *a1, void *a2);
uint64_t sub_140ac0500(void *a1, void *a2, void *a3);
void sub_140ac0560(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
