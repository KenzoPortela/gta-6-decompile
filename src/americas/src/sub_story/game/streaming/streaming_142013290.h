#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#define s_142013290_1 s_140004ce0_1
#define s_142013290_33 s_14006aff0_33

#define FD_SLOTS_class_1463f50f0 FD_SLOTS_class_1463f31c0
struct class_1463f50f0_vtbl { FD_SLOTS_class_1463f50f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f50f0_vtbl) == 24, "");
#define FD_FIELDS_class_1463f50f0 FD_FIELDS_class_1463f31c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463f50f0 { union { struct class_1463f50f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f50f0 
#ifdef __cplusplus
int32_t vf1(struct s_140004ce0_1 *a2); struct class_1463f50f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f50f0) == 48, "");
struct s_142013290_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142013290_32) == 24, "");

struct class_1463f50f0;
struct s_140004ce0_1;


#ifdef __cplusplus
}
#endif
