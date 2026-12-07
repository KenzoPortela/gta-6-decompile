#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

#define FD_SLOTS_class_14630f7a0 FD_SLOTS_class_14630fe20
struct class_14630f7a0_vtbl { FD_SLOTS_class_14630f7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630f7a0_vtbl) == 88, "");
#define FD_FIELDS_class_14630f7a0 FD_FIELDS_class_14630fe20 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14630f7a0 { union { struct class_14630f7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630f7a0 
#ifdef __cplusplus
struct class_14630f7a0 * ctor(); struct class_14630f7a0 * ctor_2(struct class_14630f7a0 *a2); struct class_14630f7a0 * vf0(uint32_t a2); struct class_14630f7a0 * vf8(); struct s_140b46080_32 * vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630f7a0) == 64, "");

struct class_14630f7a0;

struct class_14630f7a0 *sub_141513d20(void);

#ifdef __cplusplus
}
#endif
