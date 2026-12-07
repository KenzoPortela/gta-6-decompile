#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"

#define FD_SLOTS_class_14619b6d0 FD_SLOTS_class_14619b760 \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_14619b6d0_vtbl { FD_SLOTS_class_14619b6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b6d0_vtbl) == 136, "");
#define FD_FIELDS_class_14619b6d0 FD_FIELDS_class_14619b760 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[8]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[40]; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_14619b6d0 { union { struct class_14619b6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b6d0 
#ifdef __cplusplus
struct class_14619b6d0 * ctor(uint64_t a2); struct class_14619b6d0 * deleting_dtor(uint32_t a2); void vf1(struct s_142286090_2 *a2, struct s_1400bf940_16 *a3); void vf2(uint64_t a2, struct s_1400bf940_16 *a3); void vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b6d0) == 74, "");

struct class_14619b6d0;

extern const uint8_t g_14619b6d0[];


#ifdef __cplusplus
}
#endif
