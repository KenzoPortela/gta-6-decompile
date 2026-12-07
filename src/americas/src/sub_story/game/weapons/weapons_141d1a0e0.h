#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#define s_141d1a0e0_32 s_140001550_32
#define s_141d1a0e0_33 s_140003a10_33

#define FD_SLOTS_class_1465f7400 FD_SLOTS_class_1465fa390
struct class_1465f7400_vtbl { FD_SLOTS_class_1465f7400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f7400_vtbl) == 88, "");
#define FD_FIELDS_class_1465f7400 FD_FIELDS_class_1465fa390 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint64_t f0x14_64; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[1792]; \
            uint32_t f0x720_32; \
            union { uint32_t f0x724_32; float f0x724_f32; }; \
            union { uint32_t f0x728_32; float f0x728_f32; }; \
            uint8_t _pad_0x72c[4]; \
            uint64_t f0x730_64;  \
            uint32_t f0x738_32; \
            uint8_t f0x73c_8; \
            uint8_t f0x73d_8; \
            uint8_t _pad_0x73e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[1810]; \
            uint64_t f0x724_64; \
        }; \
    };
struct class_1465f7400 { union { struct class_1465f7400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f7400 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, void *a3); struct class_1465f7400 * ctor(uint64_t a2); struct class_1465f7400 * deleting_dtor(uint32_t a2); uint64_t vf3(); void vf10(void *a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f7400) == 1856, "");
struct s_141d1a0e0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1a0e0_34) == 24, "");

struct class_1465f7400;

extern const uint8_t g_1465f7400[];


#ifdef __cplusplus
}
#endif
