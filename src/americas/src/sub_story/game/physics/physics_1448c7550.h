#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146690730 FD_SLOTS_class_14671b360
struct class_146690730_vtbl { FD_SLOTS_class_146690730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690730_vtbl) == 40, "");
#define FD_FIELDS_class_146690730 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[5]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[28]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[41]; \
            uint32_t f0x64_32; \
        }; \
    };
struct class_146690730 { union { struct class_146690730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690730 
#ifdef __cplusplus
struct class_146690730 * ctor(); struct class_146690730 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690730) == 112, "");

struct class_146690730;

extern const uint8_t g_146690730[];

struct class_146690730 *sub_1448c7550(void);
void sub_1448c7580(uint64_t a1, struct class_146690730 *a2);

#ifdef __cplusplus
}
#endif
