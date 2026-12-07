#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d1e90 FD_SLOTS_class_1466d1700
struct class_1466d1e90_vtbl { FD_SLOTS_class_1466d1e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1e90_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1e90 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[22]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[14]; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[5]; \
            uint8_t f0x79_8; \
            uint8_t _pad_0x7a[14]; \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[56]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_1466d1e90 { union { struct class_1466d1e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1e90 
#ifdef __cplusplus
int32_t vf11(struct s_1405e5710_1 *a2, struct s_144f94ad0_2 *a3); int32_t vf13(struct s_1405e5710_1 *a2, struct s_144f94970_2 *a3); struct class_1466d1e90 * ctor(void *a2); struct class_1466d1e90 * ctor_2(); struct class_1466d1e90 * deleting_dtor(uint32_t a2); uint64_t vf7(uint64_t a2, struct s_1455a41e0_2 *a3, uint64_t a4, uint64_t a5); void vf18(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1e90) == 144, "");

struct class_1466d1e90;

extern const uint8_t g_1466d1e90[];

void sub_1407e0ba0(struct class_1466d1e90 *a1, void *a2);
uint64_t sub_1407e0bb0(struct class_1466d1e90 *a1, void *a2);

#ifdef __cplusplus
}
#endif
