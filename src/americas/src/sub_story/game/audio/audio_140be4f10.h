#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#define s_140be4f10_32 s_1408ecf50_33
#define s_140be50d0_0 s_1408ecf50_33
#define s_140be4f10_33 s_140213100_33
#define s_140be4f10_34 s_140213100_33
#define s_140be5050_0 s_140003340_34
#define s_140be5050_32 s_140001550_33
#define s_140be50b0_0 s_140005030_32

#define FD_SLOTS_class_146714218 FD_SLOTS_class_1465c1168
struct class_146714218_vtbl { FD_SLOTS_class_146714218 } __attribute__((packed));
_Static_assert(sizeof(struct class_146714218_vtbl) == 8, "");
#define FD_FIELDS_class_146714218 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint32_t f0x58_32; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[4]; \
            uint8_t f0x64_8; \
            uint8_t _pad_0x65[83]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[23]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint8_t _pad_0xd8[4]; \
            uint8_t f0xdc_8; \
            uint8_t _pad_0xdd[19]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[36]; \
            uint64_t f0x5c_64; \
            uint8_t _pad1_0x64[112]; \
            uint64_t f0xd4_64; \
        }; \
    };
struct class_146714218 { union { struct class_146714218_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146714218 
#ifdef __cplusplus
struct class_146714218 * ctor(); struct class_146714218 * ctor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146714218) == 248, "");

struct s_140003340_34;
struct s_140005030_32;
struct s_1408ecf50_33;

uint64_t sub_140be4f10(uint32_t a1, uint32_t a2);
uint64_t sub_140be5050(struct s_140be5050_0 *a1, uint32_t a2);
uint64_t sub_140be50a0(struct s_140be50b0_0 *a1, uint32_t a2);
void *sub_140be50b0(struct s_140be50b0_0 *a1, uint32_t a2);
int32_t sub_140be50d0(struct s_140be50d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
