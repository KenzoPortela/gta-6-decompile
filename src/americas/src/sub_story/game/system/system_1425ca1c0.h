#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"

#define FD_SLOTS_class_146202ff8 FD_SLOTS_class_146202f98
struct class_146202ff8_vtbl { FD_SLOTS_class_146202ff8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202ff8_vtbl) == 16, "");
#define FD_FIELDS_class_146202ff8 FD_FIELDS_class_146202f98 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x90[7]; \
            uint32_t f0x97_32; \
        }; \
    };
struct class_146202ff8 { union { struct class_146202ff8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202ff8 
#ifdef __cplusplus
struct class_146202ff8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202ff8) == 160, "");

struct class_146202ff8;

extern const uint8_t g_146202ff8[];

void sub_1425ca1c0(uint64_t a1, struct class_146202ff8 *a2);

#ifdef __cplusplus
}
#endif
