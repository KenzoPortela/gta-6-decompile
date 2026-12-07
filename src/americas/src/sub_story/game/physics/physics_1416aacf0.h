#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cc70 FD_SLOTS_class_14655c360
struct class_14655cc70_vtbl { FD_SLOTS_class_14655cc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc70_vtbl) == 16, "");
#define FD_FIELDS_class_14655cc70 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14655cc70 { union { struct class_14655cc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cc70 
#ifdef __cplusplus
struct class_14655cc70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc70) == 64, "");

struct class_14655cc70;

extern const uint8_t g_14655cc70[];


#ifdef __cplusplus
}
#endif
