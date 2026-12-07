#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"

#define FD_FIELDS_class_1463c2550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[188]; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[8]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[1884]; \
            uint64_t f0x830_64; \
            uint8_t _pad_0x838[40]; \
            uint64_t f0x860_64; \
            uint32_t f0x868_32; \
            uint8_t f0x86c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[2093]; \
            uint64_t f0x835_64; \
        }; \
    };
struct class_1463c2550 {
    union {
        struct __attribute__((packed)) { union { struct class_1463c2550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c2550 };
        struct __attribute__((packed)) { uint8_t _at_class_1463c30a0_base[1]; struct class_1463c30a0 class_1463c30a0_base; };
    };
#ifdef __cplusplus
struct class_1463c2550 * ctor(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c2550) == 2975, "");

struct class_1463c2550;

extern const uint8_t g_1463c2550[];


#ifdef __cplusplus
}
#endif
