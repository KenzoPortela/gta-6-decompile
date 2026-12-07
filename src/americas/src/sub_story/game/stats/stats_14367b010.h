#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14203f040.h"

#define FD_SLOTS_class_146488a40 FD_SLOTS_class_1464889f0
struct class_146488a40_vtbl { FD_SLOTS_class_146488a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488a40_vtbl) == 72, "");
#define FD_FIELDS_class_146488a40 FD_FIELDS_class_1464889f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146488a40 { union { struct class_146488a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488a40 
#ifdef __cplusplus
int8_t vf4(uint64_t a2, void *a3); struct class_146488a40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488a40) == 48, "");

struct class_146488a40;

extern const uint8_t g_146488a40[];

struct class_146488a40 *sub_14367b010(void);
void sub_14367b050(uint64_t a1, struct class_146488a40 *a2);

#ifdef __cplusplus
}
#endif
