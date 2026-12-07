#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cce0 FD_SLOTS_class_14655c360
struct class_14655cce0_vtbl { FD_SLOTS_class_14655cce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cce0_vtbl) == 16, "");
#define FD_FIELDS_class_14655cce0 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14655cce0 { union { struct class_14655cce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cce0 
#ifdef __cplusplus
struct class_14655cce0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cce0) == 48, "");

struct class_14655cce0;

extern const uint8_t g_14655cce0[];

struct class_14655cce0 *sub_143e52780(void);

#ifdef __cplusplus
}
#endif
