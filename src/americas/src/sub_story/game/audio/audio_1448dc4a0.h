#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dc4a0_32 s_140001550_32
#define s_1448dc4a0_33 s_140003a10_33
#define s_1448dc4a0_34 s_140003fc0_33
#define s_1448dc4a0_35 s_140003a10_33

#define FD_SLOTS_class_1466980e0 FD_SLOTS_class_146695010
struct class_1466980e0_vtbl { FD_SLOTS_class_1466980e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466980e0_vtbl) == 144, "");
#define FD_FIELDS_class_1466980e0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[3]; \
            uint8_t f0xa7_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[24]; \
            uint32_t f0x88_32; \
        }; \
    };
struct class_1466980e0 { union { struct class_1466980e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466980e0 
#ifdef __cplusplus
struct class_1466980e0 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf3(); uint64_t vf9(struct s_1448fcec0_1 *a2); void dtor(); void vf17(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466980e0) == 168, "");

extern const uint8_t g_1466980e0[];

uint64_t sub_1448dc4a0(void);

#ifdef __cplusplus
}
#endif
