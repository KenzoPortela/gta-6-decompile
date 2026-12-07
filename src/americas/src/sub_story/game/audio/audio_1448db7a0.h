#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448db7a0_32 s_140001550_32
#define s_1448db7a0_33 s_140003a10_33
#define s_1448db7a0_34 s_140003fc0_33
#define s_1448db7a0_35 s_140003a10_33

#define FD_SLOTS_class_146697ce0 FD_SLOTS_class_146695010
struct class_146697ce0_vtbl { FD_SLOTS_class_146697ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146697ce0_vtbl) == 144, "");
#define FD_FIELDS_class_146697ce0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[60]; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[56]; \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[32]; \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64; \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            uint64_t f0x148_64;  \
            union { uint32_t f0x150_32; float f0x150_f32; }; \
            union { uint32_t f0x154_32; float f0x154_f32; }; \
            union { uint32_t f0x158_32; float f0x158_f32; }; \
            union { uint32_t f0x15c_32; float f0x15c_f32; }; \
            uint64_t f0x160_64;  \
            union { uint32_t f0x168_32; float f0x168_f32; }; \
            union { uint32_t f0x16c_32; float f0x16c_f32; }; \
            union { uint32_t f0x170_32; float f0x170_f32; }; \
            union { uint32_t f0x174_32; float f0x174_f32; }; \
            uint64_t f0x178_64;  \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[224]; \
            uint64_t f0x150_64; \
            uint8_t _pad1_0x158[16]; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64; \
            uint8_t _pad1_0x178[8]; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
        }; \
    };
struct class_146697ce0 { union { struct class_146697ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146697ce0 
#ifdef __cplusplus
int32_t vf1(); struct class_146697ce0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf17(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146697ce0) == 400, "");

extern const uint8_t g_146697ce0[];

uint64_t sub_1448db7a0(void);

#ifdef __cplusplus
}
#endif
