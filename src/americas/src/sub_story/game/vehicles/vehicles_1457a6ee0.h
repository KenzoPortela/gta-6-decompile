#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14659d7b0 FD_SLOTS_class_14655c360
struct class_14659d7b0_vtbl { FD_SLOTS_class_14659d7b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d7b0_vtbl) == 16, "");
#define FD_FIELDS_class_14659d7b0 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14659d7b0 { union { struct class_14659d7b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d7b0 
#ifdef __cplusplus
struct class_14659d7b0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d7b0) == 64, "");

struct class_14659d7b0;


#ifdef __cplusplus
}
#endif
