#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"

#define FD_SLOTS_class_1463b47f0 FD_SLOTS_class_1463b4760
struct class_1463b47f0_vtbl { FD_SLOTS_class_1463b47f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b47f0_vtbl) == 48, "");
#define FD_FIELDS_class_1463b47f0 FD_FIELDS_class_1463b4760 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9[19]; \
            uint16_t f0x1c_16; \
        }; \
    };
struct class_1463b47f0 { union { struct class_1463b47f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b47f0 
#ifdef __cplusplus
struct class_1463b47f0 * ctor(); void vf4(struct s_142fcd1c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b47f0) == 40, "");

struct class_1463b47f0;

extern const uint8_t g_1463b47f0[];

struct class_1463b47f0 *sub_142fcd110(void);
void sub_142fcd140(uint64_t a1, struct class_1463b47f0 *a2);

#ifdef __cplusplus
}
#endif
