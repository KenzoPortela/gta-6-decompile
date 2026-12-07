#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_144618850.h"

#define FD_SLOTS_class_146640b18 FD_SLOTS_class_146640b08
struct class_146640b18_vtbl { FD_SLOTS_class_146640b18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640b18_vtbl) == 16, "");
#define FD_FIELDS_class_146640b18 FD_FIELDS_class_146640b08 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x25[13]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_146640b18 { union { struct class_146640b18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640b18 
#ifdef __cplusplus
struct class_146640b18 * ctor(); struct class_146640b18 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640b18) == 64, "");

struct class_146640b18;

struct class_146640b18 *sub_1446188a0(void);

#ifdef __cplusplus
}
#endif
