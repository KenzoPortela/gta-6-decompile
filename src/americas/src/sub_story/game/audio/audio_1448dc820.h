#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dc820_32 s_140001550_32
#define s_1448dc820_33 s_140003a10_33
#define s_1448dc820_34 s_140003fc0_33
#define s_1448dc820_35 s_140003a10_33

#define FD_SLOTS_class_14669ebd0 FD_SLOTS_class_146695010
struct class_14669ebd0_vtbl { FD_SLOTS_class_14669ebd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ebd0_vtbl) == 144, "");
#define FD_FIELDS_class_14669ebd0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[80]; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            uint8_t _pad_0xc4[12]; \
            uint32_t f0xd0_32; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[104]; \
            uint32_t f0xd8_32; \
        }; \
    };
struct class_14669ebd0 { union { struct class_14669ebd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ebd0 
#ifdef __cplusplus
uint64_t vf1(); uint64_t vf9(struct s_1448f48c0_1 *a2); void vf17(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ebd0) == 224, "");

extern const uint8_t g_14669ebd0[];

uint64_t sub_1448dc820(void);

#ifdef __cplusplus
}
#endif
