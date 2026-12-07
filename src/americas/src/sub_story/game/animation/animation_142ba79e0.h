#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"

#define FD_SLOTS_class_14633c0b0 FD_SLOTS_class_14633bf90
struct class_14633c0b0_vtbl { FD_SLOTS_class_14633c0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c0b0_vtbl) == 48, "");
#define FD_FIELDS_class_14633c0b0 FD_FIELDS_class_14633bf90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14633c0b0 { union { struct class_14633c0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c0b0 
#ifdef __cplusplus
struct class_14633c0b0 * ctor(); struct class_14633c0b0 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c0b0) == 24, "");

struct class_14633c0b0;

extern const uint8_t g_14633c0b0[];

struct class_14633c0b0 *sub_142ba79e0(void);
void sub_142ba7a10(uint64_t a1, struct class_14633c0b0 *a2);

#ifdef __cplusplus
}
#endif
