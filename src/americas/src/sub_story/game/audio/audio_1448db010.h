#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448db010_32 s_140001550_32
#define s_1448db010_33 s_140003a10_33
#define s_1448db010_34 s_140003fc0_33
#define s_1448db010_35 s_140003a10_33

#define FD_SLOTS_class_1466978b0 FD_SLOTS_class_146695010
struct class_1466978b0_vtbl { FD_SLOTS_class_1466978b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466978b0_vtbl) == 144, "");
#define FD_FIELDS_class_1466978b0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[80]; \
            uint32_t f0xec_32; \
            uint8_t _pad_0xf0[12]; \
            uint32_t f0xfc_32; \
            uint8_t _pad_0x100[64]; \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            uint8_t _pad_0x144[8]; \
            union { uint32_t f0x14c_32; float f0x14c_f32; }; \
            uint8_t _pad_0x150[4]; \
            union { uint32_t f0x154_32; float f0x154_f32; }; \
            uint8_t _pad_0x158[16]; \
            union { uint32_t f0x168_32; float f0x168_f32; }; \
            uint8_t _pad_0x16c[15]; \
            uint8_t f0x17b_8; \
            uint8_t _pad_0x17c[2]; \
            uint16_t f0x17e_16; \
            uint8_t _pad_0x180[204]; \
            uint32_t f0x24c_32; \
            uint8_t _pad_0x250[12]; \
            uint32_t f0x25c_32; \
            uint8_t _pad_0x260[64]; \
            union { uint32_t f0x2a0_32; float f0x2a0_f32; }; \
            uint8_t _pad_0x2a4[8]; \
            union { uint32_t f0x2ac_32; float f0x2ac_f32; }; \
            uint8_t _pad_0x2b0[4]; \
            union { uint32_t f0x2b4_32; float f0x2b4_f32; }; \
            uint8_t _pad_0x2b8[16]; \
            union { uint32_t f0x2c8_32; float f0x2c8_f32; }; \
            uint8_t _pad_0x2cc[15]; \
            uint8_t f0x2db_8; \
            uint8_t _pad_0x2dc[2]; \
            uint16_t f0x2de_16; \
            uint8_t _pad_0x2e0[128]; \
            uint64_t f0x360_64; \
            uint8_t _pad_0x368[136]; \
            uint64_t f0x3f0_64;  \
            uint8_t _pad_0x3f8[8]; \
            uint64_t f0x400_64;  \
            uint8_t _pad_0x408[8]; \
            uint64_t f0x410_64;  \
            uint8_t _pad_0x418[8]; \
            uint32_t f0x420_32; \
            uint32_t f0x424_32; \
            union { uint32_t f0x428_32; float f0x428_f32; }; \
            uint8_t _pad_0x42c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[24]; \
            uint32_t f0x88_32; \
            uint8_t _pad1_0x8c[920]; \
            uint64_t f0x424_64; \
        }; \
    };
struct class_1466978b0 { union { struct class_1466978b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466978b0 
#ifdef __cplusplus
struct class_1466978b0 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf9(struct s_14492ead0_1 *a2); void dtor(); void vf1(); void vf17(uint32_t a2, struct s_14492ef00_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466978b0) == 1072, "");

extern const uint8_t g_1466978b0[];

uint64_t sub_1448db010(void);

#ifdef __cplusplus
}
#endif
