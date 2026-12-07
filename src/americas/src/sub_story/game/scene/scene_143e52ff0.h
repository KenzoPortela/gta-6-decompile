#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cc60 FD_SLOTS_class_14655c360
struct class_14655cc60_vtbl { FD_SLOTS_class_14655cc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc60_vtbl) == 16, "");
#define FD_FIELDS_class_14655cc60 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14655cc60 { union { struct class_14655cc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cc60 
#ifdef __cplusplus
struct class_14655cc60 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc60) == 48, "");

struct class_14655cc60;

extern const uint8_t g_14655cc60[];

struct class_14655cc60 *sub_143e52ff0(void);

#ifdef __cplusplus
}
#endif
