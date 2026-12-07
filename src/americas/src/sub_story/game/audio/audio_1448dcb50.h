#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dcb50_32 s_140001550_32
#define s_1448dcb50_33 s_140003a10_33
#define s_1448dcb50_34 s_140003fc0_33
#define s_1448dcb50_35 s_140003a10_33

#define FD_SLOTS_class_14669ee90 FD_SLOTS_class_146695010
struct class_14669ee90_vtbl { FD_SLOTS_class_14669ee90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ee90_vtbl) == 144, "");
#define FD_FIELDS_class_14669ee90 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint16_t f0x94_16; \
            uint8_t _pad_0x96[2]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[32]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[16]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_14669ee90 { union { struct class_14669ee90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ee90 
#ifdef __cplusplus
uint64_t vf1(); uint64_t vf9(struct s_1448f25a0_1 *a2); void vf17(uint32_t a2, struct s_1448f2b80_2 *a3); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ee90) == 176, "");

extern const uint8_t g_14669ee90[];

uint64_t sub_1448dcb50(void);

#ifdef __cplusplus
}
#endif
