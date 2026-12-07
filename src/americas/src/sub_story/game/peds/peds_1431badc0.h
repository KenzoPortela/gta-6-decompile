#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#define s_1431bae60_32 s_140001440_32

#define FD_SLOTS_class_1463d6510 FD_SLOTS_class_1463d6080
struct class_1463d6510_vtbl { FD_SLOTS_class_1463d6510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6510_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6510 FD_FIELDS_class_1463d6080 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[2]; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad1_0x1a[2]; \
            uint64_t f0x1c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463d6510 { union { struct class_1463d6510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6510 
#ifdef __cplusplus
__regs_t vf1(); struct class_1463d6510 * ctor(struct class_1463d6330 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6510) == 36, "");
#define s_1431badc0_32 class_146628a10

struct class_1463d6330;
struct class_1463d6510;

extern const uint8_t g_1463d6510[];


#ifdef __cplusplus
}
#endif
