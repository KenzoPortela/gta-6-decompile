#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"

#define FD_SLOTS_class_1465f5140 FD_SLOTS_class_1465fa390
struct class_1465f5140_vtbl { FD_SLOTS_class_1465f5140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5140_vtbl) == 88, "");
#define FD_FIELDS_class_1465f5140 FD_FIELDS_class_1465fa390 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[628]; \
            uint16_t f0x294_16; \
            uint8_t _pad_0x296[7]; \
            uint8_t f0x29d_8; \
            uint8_t _pad_0x29e[4]; \
            uint8_t f0x2a2_8; \
            uint8_t _pad_0x2a3[5]; \
            uint32_t f0x2a8_32; \
            union { uint32_t f0x2ac_32; float f0x2ac_f32; }; \
            uint8_t f0x2b0_8; \
            uint8_t _pad_0x2b1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[2]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1465f5140 { union { struct class_1465f5140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5140 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, void *a3); struct class_1465f5140 * deleting_dtor(uint32_t a2); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5140) == 704, "");

struct class_1465f5140;


#ifdef __cplusplus
}
#endif
