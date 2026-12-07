#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"

#define FD_SLOTS_class_1463149a0 FD_SLOTS_class_1463127c0 \
    fn_t vf108;
struct class_1463149a0_vtbl { FD_SLOTS_class_1463149a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463149a0_vtbl) == 872, "");
#define FD_FIELDS_class_1463149a0 FD_FIELDS_class_1463127c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x1c8_64;  \
            uint64_t f0x1d0_64;  \
            uint64_t f0x1d8_64;  \
            uint64_t f0x1e0_64;  \
            uint64_t f0x1e8_64;  \
            uint64_t f0x1f0_64;  \
            uint64_t f0x1f8_64;  \
            uint64_t f0x200_64;  \
            uint8_t _pad_0x208[8]; \
            uint32_t f0x210_32; \
            uint8_t _pad_0x214[36]; \
            uint64_t f0x238_64;  \
            uint64_t f0x240_64;  \
            uint64_t f0x248_64;  \
            uint8_t _pad_0x250[8]; \
            uint64_t f0x258_64; \
            uint8_t _pad_0x260[32]; \
            uint8_t f0x280_8; \
            uint8_t f0x281_8; \
            uint8_t _pad_0x282[6]; \
            uint64_t f0x288_64; \
            uint64_t f0x290_64; \
            uint64_t f0x298_64;  \
            uint64_t f0x2a0_64;  \
            uint64_t f0x2a8_64;  \
            uint32_t f0x2b0_32; \
            uint8_t _pad_0x2b4[12]; \
            uint64_t f0x2c0_64;  \
            uint8_t _pad_0x2c8[8]; \
            uint64_t f0x2d0_64; \
            uint64_t f0x2d8_64;  \
            uint8_t _pad_0x2e0[8]; \
            uint64_t f0x2e8_64; \
            uint64_t f0x2f0_64;  \
            uint8_t _pad_0x2f8[8]; \
            uint64_t f0x300_64; \
            uint16_t f0x308_16; \
            uint8_t _pad_0x30a[6]; \
            uint64_t f0x310_64;  \
            uint16_t f0x318_16; \
            uint8_t _pad_0x31a[6]; \
            uint64_t f0x320_64;  \
            uint16_t f0x328_16; \
            uint8_t _pad_0x32a[6]; \
            uint64_t f0x330_64;  \
            uint32_t f0x338_32; \
            uint32_t f0x33c_32; \
            uint32_t f0x340_32; \
            uint32_t f0x344_32; \
            uint8_t f0x348_8; \
            uint8_t f0x349_8; \
            uint8_t _pad_0x34a[2]; \
            uint8_t f0x34c_8; \
            uint8_t f0x34d_8; \
            uint8_t _pad_0x34e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c8[368]; \
            uint64_t f0x338_64; \
            uint8_t _pad1_0x340[4]; \
            uint64_t f0x344_64; \
            uint16_t f0x34c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1c8[372]; \
            uint64_t f0x33c_64; \
        }; \
    };
struct class_1463149a0 { union { struct class_1463149a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463149a0 
#ifdef __cplusplus
struct class_1463149a0 * ctor(); struct class_1463149a0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf108(); uint64_t vf51(); uint64_t vf9(); void dtor(); void vf16(struct s_140591190_1 *a2); void vf26(); void vf32(struct s_1402693c0_0 *a2); void vf44(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463149a0) == 848, "");

struct class_1463149a0;

void sub_142a2bd00(uint64_t a1, struct class_1463149a0 *a2);

#ifdef __cplusplus
}
#endif
