#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d1b60 FD_SLOTS_class_1466d1700
struct class_1466d1b60_vtbl { FD_SLOTS_class_1466d1b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1b60_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1b60 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[1]; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
            uint8_t f0x56_8; \
            uint8_t _pad_0x57[1]; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[3]; \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[53]; \
            uint64_t f0x4d_64; \
            uint16_t f0x55_16; \
            uint8_t _pad1_0x57[29]; \
            uint32_t f0x74_32; \
        }; \
    };
struct class_1466d1b60 { union { struct class_1466d1b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1b60 
#ifdef __cplusplus
int32_t vf11(struct s_14213dfc0_1 *a2, struct s_1401803e0_3 *a3); int32_t vf13(struct s_14213dfc0_1 *a2, struct s_145173380_2 *a3); int32_t vf7(uint64_t a2, struct s_1455a4a20_2 *a3, uint64_t a4, uint64_t a5); int32_t vf8(); struct class_1466d1b60 * ctor(void *a2); struct class_1466d1b60 * ctor_2(); struct class_1466d1b60 * deleting_dtor(uint32_t a2); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1b60) == 120, "");

struct class_1466d1b60;

extern const uint8_t g_1466d1b60[];

void sub_1409af0b0(struct class_1466d1b60 *a1, void *a2);
uint64_t sub_1409af0c0(struct class_1466d1b60 *a1, void *a2);

#ifdef __cplusplus
}
#endif
