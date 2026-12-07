#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146647fe0 FD_SLOTS_class_146647ba0
struct class_146647fe0_vtbl { FD_SLOTS_class_146647fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647fe0_vtbl) == 32, "");
#define FD_FIELDS_class_146647fe0 FD_FIELDS_class_146647ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x43[29]; \
            uint64_t f0x60_64; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint16_t f0x6c_16; \
            uint8_t _pad_0x6e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x43[33]; \
            uint32_t f0x64_32; \
        }; \
    };
struct class_146647fe0 { union { struct class_146647fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647fe0 
#ifdef __cplusplus
struct class_146647fe0 * ctor(); struct class_146647fe0 * deleting_dtor(uint32_t a2); struct class_146648990 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647fe0) == 112, "");

struct class_146647fe0;

struct class_146647fe0 *sub_1445febb0(void);

#ifdef __cplusplus
}
#endif
