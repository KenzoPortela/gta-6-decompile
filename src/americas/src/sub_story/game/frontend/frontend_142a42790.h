#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_146310820 FD_SLOTS_class_146310470
struct class_146310820_vtbl { FD_SLOTS_class_146310820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146310820_vtbl) == 856, "");
#define FD_FIELDS_class_146310820 FD_FIELDS_class_146310470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1c0_32; \
            union { uint32_t f0x1c4_32; float f0x1c4_f32; }; \
            union { uint32_t f0x1c8_32; float f0x1c8_f32; }; \
            uint8_t _pad_0x1cc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c0[4]; \
            uint64_t f0x1c4_64; \
        }; \
    };
struct class_146310820 { union { struct class_146310820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146310820 
#ifdef __cplusplus
double vf92(void *a2, void *a3); struct class_146310820 * ctor(); struct s_140001830_35 * vf97(struct s_140001830_35 *a2, struct s_14003bf10_33 *a3); struct s_140001830_35 * vf98(struct s_140001830_35 *a2, struct s_142a42ca0_2 *a3); uint64_t vf47(); void vf25(); void vf39(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146310820) == 464, "");

struct class_146310820;

void sub_142a42790(uint64_t a1, struct class_146310820 *a2);

#ifdef __cplusplus
}
#endif
