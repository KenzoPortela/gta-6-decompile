#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457d350_32 s_144564d90_0
#define s_14457d350_33 s_144565070_34
#define s_14457d230_0 s_1400535c0_34

#define FD_SLOTS_class_1466336f0 FD_SLOTS_class_146632fc0
struct class_1466336f0_vtbl { FD_SLOTS_class_1466336f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466336f0_vtbl) == 72, "");
#define FD_FIELDS_class_1466336f0 FD_FIELDS_class_146632fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[2]; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[131]; \
            uint32_t f0xac_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466336f0 { union { struct class_1466336f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466336f0 
#ifdef __cplusplus
struct class_1466336f0 * deleting_dtor(uint32_t a2); uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466336f0) == 176, "");
struct s_14457d350_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[131];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457d350_1) == 176, "");
#define s_14457d350_0 class_146630ff0

struct class_1466336f0;
struct s_1400535c0_34;
#define s_14457d350_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_1466336f0[];

void sub_14457d230(struct s_14457d230_0 *a1, float a2, float a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11);
void sub_14457d350(struct s_14457d350_0 *a1, struct class_1466336f0 *a2);

#ifdef __cplusplus
}
#endif
