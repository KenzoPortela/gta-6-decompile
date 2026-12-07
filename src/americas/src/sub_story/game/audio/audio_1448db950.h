#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448db950_32 s_140001550_32
#define s_1448db950_33 s_140003a10_33
#define s_1448db950_34 s_140003fc0_33
#define s_1448db950_35 s_140003a10_33

#define FD_SLOTS_class_14669cd90 FD_SLOTS_class_146695010
struct class_14669cd90_vtbl { FD_SLOTS_class_14669cd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669cd90_vtbl) == 144, "");
#define FD_FIELDS_class_14669cd90 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[76]; \
            uint32_t f0xbc_32; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[7]; \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
            uint8_t _pad_0xd8[32]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            union { uint32_t f0x104_32; float f0x104_f32; }; \
            union { uint32_t f0x108_32; float f0x108_f32; }; \
            union { uint32_t f0x10c_32; float f0x10c_f32; }; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            uint8_t f0x124_8; \
            uint8_t _pad_0x125[3]; \
            uint8_t f0x128_8; \
            uint8_t f0x129_8; \
            uint8_t _pad_0x12a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[184]; \
            uint32_t f0x128_32; \
        }; \
    };
struct class_14669cd90 { union { struct class_14669cd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669cd90 
#ifdef __cplusplus
int32_t vf1(); int8_t vf3(); struct class_14669cd90 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_144913d80_1 *a2); void vf17(uint32_t a2, struct s_144914710_2 *a3); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669cd90) == 304, "");

extern const uint8_t g_14669cd90[];

uint64_t sub_1448db950(void);

#ifdef __cplusplus
}
#endif
