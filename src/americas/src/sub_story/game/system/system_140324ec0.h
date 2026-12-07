#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"

#define FD_SLOTS_class_146622f10 FD_SLOTS_class_146309480 \
    fn_t vf12;
struct class_146622f10_vtbl { FD_SLOTS_class_146622f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622f10_vtbl) == 104, "");
#define FD_FIELDS_class_146622f10 FD_FIELDS_class_146309480 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[24]; \
            uint64_t f0x38_64; \
            uint16_t f0x40_16; \
            uint8_t _pad_0x42[6]; \
            uint32_t f0x48_32; \
            uint8_t f0x4c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[42]; \
            uint16_t f0x4a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x20[43]; \
            uint8_t f0x4b_8; \
        }; \
    };
struct class_146622f10 { union { struct class_146622f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622f10 
#ifdef __cplusplus
int32_t vf11(); struct class_146309480 * vf3(); struct class_146622f10 * ctor(uint64_t a2, uint8_t a3); struct class_146622f10 * vf0(uint32_t a2); void * vf10(void *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622f10) == 77, "");
struct s_140324ed0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[6];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[6];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324ed0_0) == 21, "");

struct class_146622f10;
struct s_140324ed0_0;

int32_t sub_140324ed0(struct s_140324ed0_0 *a1);

#ifdef __cplusplus
}
#endif
