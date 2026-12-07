#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"

#define FD_SLOTS_class_14655ce10 FD_SLOTS_class_1461ce4e0
struct class_14655ce10_vtbl { FD_SLOTS_class_14655ce10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ce10_vtbl) == 24, "");
#define FD_FIELDS_class_14655ce10 FD_FIELDS_class_1461ce4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[10]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_14655ce10 { union { struct class_14655ce10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ce10 
#ifdef __cplusplus
struct class_14655ce10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655ce10) == 80, "");

struct class_14655ce10;

extern const uint8_t g_14655ce10[];

struct class_14655ce10 *sub_143e50890(void);

#ifdef __cplusplus
}
#endif
