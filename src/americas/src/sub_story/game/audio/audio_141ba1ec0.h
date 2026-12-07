#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#define s_141ba1ec0_1 s_140309840_32

#define FD_SLOTS_class_1463f51d0 FD_SLOTS_class_1463f31c0
struct class_1463f51d0_vtbl { FD_SLOTS_class_1463f51d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f51d0_vtbl) == 24, "");
#define FD_FIELDS_class_1463f51d0 FD_FIELDS_class_1463f31c0 \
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
struct class_1463f51d0 { union { struct class_1463f51d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f51d0 
#ifdef __cplusplus
struct class_1463f51d0 * deleting_dtor(uint32_t a2); void vf1(struct s_140309840_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f51d0) == 48, "");
struct s_141ba1ec0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1ec0_32) == 24, "");
struct s_141ba1ec0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1ec0_33) == 21, "");

struct class_1463f51d0;
struct s_140309840_32;

int32_t sub_141ba1fa0(uint32_t a1);

#ifdef __cplusplus
}
#endif
