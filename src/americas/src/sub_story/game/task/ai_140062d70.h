#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"

#define FD_SLOTS_class_146675860 FD_SLOTS_class_14668b200
struct class_146675860_vtbl { FD_SLOTS_class_146675860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675860_vtbl) == 40, "");
#define FD_FIELDS_class_146675860 FD_FIELDS_class_14668b200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64;  \
        }; \
    };
struct class_146675860 { union { struct class_146675860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675860 
#ifdef __cplusplus
struct class_146675860 * ctor(); struct class_146675860 * ctor(uint64_t x1); struct class_146675860 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675860) == 48, "");

struct class_146675860;

struct class_146675860 *sub_140062d70(struct class_146675860 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
