#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c3a0 FD_SLOTS_class_14655c360
struct class_14655c3a0_vtbl { FD_SLOTS_class_14655c3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3a0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c3a0 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[64]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[2]; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[90]; \
            uint16_t f0x7a_16; \
            uint8_t _pad1_0x7c[14]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[14]; \
            uint16_t f0x9a_16; \
        }; \
    };
struct class_14655c3a0 { union { struct class_14655c3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c3a0 
#ifdef __cplusplus
struct class_14655c3a0 * ctor(); struct class_14655c3a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3a0) == 160, "");

struct class_14655c3a0;

extern const uint8_t g_14655c3a0[];


#ifdef __cplusplus
}
#endif
