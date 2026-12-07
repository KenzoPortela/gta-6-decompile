#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671e6b0 FD_SLOTS_class_14671b070
struct class_14671e6b0_vtbl { FD_SLOTS_class_14671e6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e6b0_vtbl) == 40, "");
#define FD_FIELDS_class_14671e6b0 FD_FIELDS_class_14671b070 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[28]; \
            uint32_t f0x54_32; \
        }; \
    };
struct class_14671e6b0 { union { struct class_14671e6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e6b0 
#ifdef __cplusplus
struct class_14671e6b0 * ctor(); struct class_14671e6b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e6b0) == 88, "");

struct class_14671e6b0;

extern const uint8_t g_14671e6b0[];

struct class_14671e6b0 *sub_144cb2c40(void);
void sub_144cb2c70(uint64_t a1, struct class_14671e6b0 *a2);

#ifdef __cplusplus
}
#endif
