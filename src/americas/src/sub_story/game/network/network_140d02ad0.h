#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"

#define FD_SLOTS_class_1461d85c0 FD_SLOTS_class_1461fecd0
struct class_1461d85c0_vtbl { FD_SLOTS_class_1461d85c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d85c0_vtbl) == 72, "");
#define FD_FIELDS_class_1461d85c0 FD_FIELDS_class_1461fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b[21]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t f0x4a_8; \
            uint8_t _pad_0x4b[1]; \
            uint32_t f0x4c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b[21]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[16]; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_1461d85c0 { union { struct class_1461d85c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d85c0 
#ifdef __cplusplus
int32_t vf6(); int32_t vf7(); struct class_1461d85c0 * ctor(); struct class_1461d85c0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140d60c50_1 *a2); void dtor(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d85c0) == 80, "");

struct class_1461d85c0;

extern const uint8_t g_1461d85c0[];


#ifdef __cplusplus
}
#endif
