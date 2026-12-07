#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448db580_32 s_140001550_32
#define s_1448db580_33 s_140003a10_33
#define s_1448db580_34 s_140003fc0_33
#define s_1448db580_35 s_140003a10_33
#define s_1448db580_36 s_140003a10_33

#define FD_SLOTS_class_14669c990 FD_SLOTS_class_146695010
struct class_14669c990_vtbl { FD_SLOTS_class_14669c990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669c990_vtbl) == 144, "");
#define FD_FIELDS_class_14669c990 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64;  \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t f0x9a_8; \
            uint8_t _pad_0x9b[1]; \
            uint32_t f0x9c_32; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[32]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[8]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_14669c990 { union { struct class_14669c990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669c990 
#ifdef __cplusplus
int32_t vf1(); struct class_14669c990 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf9(struct s_14491c250_1 *a2); void vf17(uint32_t a2, void *a3); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669c990) == 168, "");

extern const uint8_t g_14669c990[];

uint64_t sub_1448db580(void);

#ifdef __cplusplus
}
#endif
