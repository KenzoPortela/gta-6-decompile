#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d1f30 FD_SLOTS_class_1466d1700
struct class_1466d1f30_vtbl { FD_SLOTS_class_1466d1f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1f30_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1f30 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[3]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[16]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1466d1f30 { union { struct class_1466d1f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1f30 
#ifdef __cplusplus
int32_t vf7(struct s_144fbf4a0_1 *a2, struct s_1455a3f30_2 *a3, uint64_t a4, uint64_t a5); struct class_1466d1f30 * ctor(void *a2); struct class_1466d1f30 * ctor_2(); struct class_1466d1f30 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_144fbedc0_1 *a2, struct s_144fbee60_2 *a3); uint64_t vf13(struct s_144fbedc0_1 *a2, struct s_144fbedc0_2 *a3); uint64_t vf8(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1f30) == 104, "");

struct class_1466d1f30;

extern const uint8_t g_1466d1f30[];

void sub_1407ba920(struct class_1466d1f30 *a1, void *a2);
uint64_t sub_1407ba930(struct class_1466d1f30 *a1, void *a2);

#ifdef __cplusplus
}
#endif
