#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f9b20 FD_SLOTS_class_1465f9120
struct class_1465f9b20_vtbl { FD_SLOTS_class_1465f9b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9b20_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9b20 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint64_t f0x108_64;  \
            uint8_t _pad_0x110[96]; \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint64_t f0x178_64;  \
            uint8_t _pad_0x180[64]; \
            uint64_t f0x1c0_64;  \
            union { uint32_t f0x1c8_32; float f0x1c8_f32; }; \
            uint8_t f0x1cc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[104]; \
            uint64_t f0x170_64; \
        }; \
    };
struct class_1465f9b20 { union { struct class_1465f9b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9b20 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); struct class_1465f9b20 * ctor(); struct class_1465f9b20 * deleting_dtor(uint32_t a2); uint64_t vf14(uint32_t a2, struct s_1443d4290_3 *a3, uint128_t a4); void dtor(); void vf13(uint32_t a2, uint64_t a3, uint128_t a4); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9b20) == 461, "");

void *sub_1425a2780(uint32_t a1);

#ifdef __cplusplus
}
#endif
