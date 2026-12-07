#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_14134bf10_32 s_1400ff250_0
#define s_14134bf10_33 s_14000e2a0_37

#define FD_SLOTS_class_1465cfc30 FD_SLOTS_class_14647ba30 \
    fn_t vf11; \
    fn_t vf12;
struct class_1465cfc30_vtbl { FD_SLOTS_class_1465cfc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfc30_vtbl) == 104, "");
#define FD_FIELDS_class_1465cfc30 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[3]; \
            uint8_t f0x2f_8; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            union { uint64_t f0x40_64; struct class_1465d00e0 *f0x40_p; }; \
            uint8_t _pad_0x48[4]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint16_t f0x5c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[69]; \
            uint8_t f0x5d_8; \
        }; \
    };
struct class_1465cfc30 { union { struct class_1465cfc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cfc30 
#ifdef __cplusplus
int32_t vf11(uint64_t a2); int32_t vf12(); struct class_1465cfc30 * ctor(struct s_14007cb10_16 *a2, struct class_1465d00e0 *a3); struct class_1465cfc30 * vf3(uint32_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfc30) == 94, "");

struct class_1465cfc30;


#ifdef __cplusplus
}
#endif
