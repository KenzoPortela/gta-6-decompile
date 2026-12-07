#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"

#define FD_SLOTS_class_1465f73a0 FD_SLOTS_class_1465fa390
struct class_1465f73a0_vtbl { FD_SLOTS_class_1465f73a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f73a0_vtbl) == 88, "");
#define FD_FIELDS_class_1465f73a0 FD_FIELDS_class_1465fa390 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[1504]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1465f73a0 { union { struct class_1465f73a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f73a0 
#ifdef __cplusplus
int8_t vf1(); struct class_1465f73a0 * ctor(); struct class_1465f73a0 * deleting_dtor(uint32_t a2); uint128_t vf3(); uint128_t vf5(uint32_t a2, float a3); void vf10(struct s_141c46d50_1 *a2); void vf6(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f73a0) == 1536, "");

struct class_1465f73a0;


#ifdef __cplusplus
}
#endif
