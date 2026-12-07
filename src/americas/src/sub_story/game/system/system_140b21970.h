#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#define s_140b21970_0 s_140001550_33

#define FD_SLOTS_class_1463cf220 FD_SLOTS_class_1463cf160
struct class_1463cf220_vtbl { FD_SLOTS_class_1463cf220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf220_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf220 FD_FIELDS_class_1463cf160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1d[3]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[1]; \
            uint16_t f0x3e_16; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[1]; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d[27]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint8_t _pad1_0x42[2]; \
            uint64_t f0x44_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1d[35]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1463cf220 { union { struct class_1463cf220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf220 
#ifdef __cplusplus
int32_t vf6(); int8_t vf5(struct s_140096f50_193 *a2); int8_t vf8(); struct class_1463cf220 * ctor(void *a2, uint32_t a3, struct s_1441adc40_0 *a4, uint64_t a5); struct class_1463cf220 * deleting_dtor(uint32_t a2); uint64_t vf3(); void dtor(); void vf10(uint32_t a2); void vf2(uint64_t a2, uint64_t a3, uint8_t a4); void vf7(struct s_1400016d0_33 *a2, uint64_t a3, struct class_14621da60 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf220) == 80, "");

struct class_1463cf220;

void sub_140b21970(struct class_1463cf220 *a1);

#ifdef __cplusplus
}
#endif
