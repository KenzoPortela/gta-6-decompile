#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14082a330_32 s_140214df0_32
#define s_14082a330_33 s_140096f50_136

#define FD_SLOTS_class_1465c7620 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c7620_vtbl { FD_SLOTS_class_1465c7620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7620_vtbl) == 112, "");
#define FD_FIELDS_class_1465c7620 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[2]; \
            uint8_t f0x33_8; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t _pad_0x36[2]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint16_t f0x34_16; \
            uint8_t _pad1_0x36[2]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1465c7620 { union { struct class_1465c7620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7620 
#ifdef __cplusplus
int32_t vf13(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3, struct s_1402018a0_1 *a4, uint32_t a5); struct class_1465c7620 * ctor_2(struct class_1465c9020 *a2, void *a3); struct class_1465c7620 * vf3(uint32_t a2); struct s_1418fb300_16 * vf6(); void ctor(); void vf4(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7620) == 112, "");
#define s_14082a330_34 class_1462e6510

struct class_1465c7620;

extern uint32_t g_149a9e8c0;


#ifdef __cplusplus
}
#endif
