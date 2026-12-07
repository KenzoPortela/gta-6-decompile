#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_141d290d0_2 s_140040120_33

#define FD_FIELDS_class_1463a3880 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463a3880 {
    union {
        struct __attribute__((packed)) { union { struct class_1463a3880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3880 };
        struct __attribute__((packed)) { uint8_t _at_class_1461ae0e0_base[1]; struct class_1461ae0e0 class_1461ae0e0_base; };
    };
#ifdef __cplusplus
struct class_1463a3880 * ctor(void *a2, struct s_140040120_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3880) == 213, "");

struct class_1463a3880;
struct s_140040120_33;

extern const uint8_t g_1463a3880[];


#ifdef __cplusplus
}
#endif
