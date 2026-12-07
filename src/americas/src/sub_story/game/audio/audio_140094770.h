#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"

#define FD_SLOTS_class_14639df50 FD_SLOTS_class_14639cab0
struct class_14639df50_vtbl { FD_SLOTS_class_14639df50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639df50_vtbl) == 536, "");
#define FD_FIELDS_class_14639df50 FD_FIELDS_class_14639cab0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x38[4]; \
            uint32_t f0x3c_32; \
        }; \
    };
struct class_14639df50 { union { struct class_14639df50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639df50 
#ifdef __cplusplus
int32_t vf65(); struct class_14639df50 * ctor(struct class_14639df10 *a2); struct class_14639df50 * deleting_dtor(uint32_t a2); uint64_t vf12(); uint64_t vf50();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639df50) == 72, "");

struct class_14639df50;


#ifdef __cplusplus
}
#endif
