#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146688520 FD_SLOTS_class_146687200
struct class_146688520_vtbl { FD_SLOTS_class_146688520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688520_vtbl) == 504, "");
#define FD_FIELDS_class_146688520 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x108_8; \
            uint8_t f0x109_8; \
            uint8_t _pad_0x10a[2]; \
            uint32_t f0x10c_32; \
            uint8_t f0x110_8; \
            uint8_t _pad_0x111[3]; \
            uint32_t f0x114_32; \
            uint8_t f0x118_8; \
            uint8_t f0x119_8; \
            uint8_t f0x11a_8; \
            uint8_t _pad_0x11b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x108_16; \
            uint8_t _pad1_0x10a[13]; \
            uint32_t f0x117_32; \
        }; \
    };
struct class_146688520 { union { struct class_146688520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688520 
#ifdef __cplusplus
struct class_146688520 * deleting_dtor(uint32_t a2); void vf26(struct s_14488a6d0_1 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688520) == 288, "");

struct class_146688520;

extern const uint8_t g_146688520[];

struct class_146688520 *sub_14488a4c0(uint64_t a1);
struct class_146688520 *sub_14488a590(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
