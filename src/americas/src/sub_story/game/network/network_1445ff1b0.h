#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146647d20 FD_SLOTS_class_146647b40
struct class_146647d20_vtbl { FD_SLOTS_class_146647d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647d20_vtbl) == 32, "");
#define FD_FIELDS_class_146647d20 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
        }; \
    };
struct class_146647d20 { union { struct class_146647d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647d20 
#ifdef __cplusplus
struct class_146647d20 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647d20) == 64, "");

struct class_146650190;

extern const uint8_t g_146650190[];

struct class_146650190 *sub_1445ff1b0(void);

#ifdef __cplusplus
}
#endif
