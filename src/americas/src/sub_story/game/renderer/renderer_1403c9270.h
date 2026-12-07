#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_1403c9340_0 s_140014650_0
#define s_1403c9340_32 s_140014c60_33
#define s_1403c9340_34 s_140129050_34

#define FD_SLOTS_class_14668bb60 FD_SLOTS_class_14668b4c0
struct class_14668bb60_vtbl { FD_SLOTS_class_14668bb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668bb60_vtbl) == 152, "");
#define FD_SLOTS_class_146677cb0 FD_SLOTS_class_14668bb60
struct class_146677cb0_vtbl { FD_SLOTS_class_146677cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677cb0_vtbl) == 152, "");
#define FD_FIELDS_class_14668bb60 FD_FIELDS_class_14668b4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[20]; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[12]; \
            uint32_t f0x98_32; \
            uint8_t f0x9c_8; \
            uint8_t f0x9d_8; \
            uint8_t _pad_0x9e[49]; \
            uint64_t f0xcf_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[96]; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t f0xd5_8; \
        }; \
    };
struct class_14668bb60 { union { struct class_14668bb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668bb60 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_14668bb60 * ctor_2(void *a2); struct class_14668bb60 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf5(uint64_t a2); void ctor(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668bb60) == 215, "");
#define FD_FIELDS_class_146677cb0 FD_FIELDS_class_14668bb60 \
    uint8_t _pad_0xd7[1]; \
    uint64_t f0xd8_64;  \
    uint16_t f0xe0_16;
struct class_146677cb0 { union { struct class_146677cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677cb0 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_146677cb0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677cb0) == 226, "");
#define s_1403c9340_33 class_14655f280

struct class_146677cb0;
struct class_14668bb60;
struct s_140014650_0;

extern const uint8_t g_14668bb60[];

void sub_1403c92a0(struct class_146677cb0 *a1);
void sub_1403c9340(struct s_1403c9340_0 *a1);

#ifdef __cplusplus
}
#endif
