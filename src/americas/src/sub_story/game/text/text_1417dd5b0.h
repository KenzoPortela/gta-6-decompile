#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146704bb0 FD_SLOTS_class_1463cd890
struct class_146704bb0_vtbl { FD_SLOTS_class_146704bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146704bb0_vtbl) == 392, "");
#define FD_FIELDS_class_146704bb0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[3]; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t f0xd5_8; \
            uint8_t f0xd6_8; \
            uint8_t _pad_0xd7[1]; \
            union { uint32_t f0xd8_32; float f0xd8_f32; }; \
            union { uint32_t f0xdc_32; float f0xdc_f32; }; \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t _pad_0xe5[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[52]; \
            uint64_t f0xcc_64; \
            uint16_t f0xd4_16; \
            uint8_t _pad1_0xd6[2]; \
            uint64_t f0xd8_64; \
        }; \
    };
struct class_146704bb0 { union { struct class_146704bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146704bb0 
#ifdef __cplusplus
float sub_141abfa50(); int32_t sub_14184f7c0(); int32_t vf14(struct s_14023cbc0_0 *a2); int32_t vf15(struct s_14023cbc0_0 *a2, uint64_t a3, uint64_t a4); int32_t vf44(); struct class_146704bb0 * ctor(uint64_t a2); struct class_146704bb0 * deleting_dtor(uint32_t a2); uint64_t vf16(); void dtor(); void sub_141abf5a0(); void sub_141abf690(); void sub_1457cb610(uint64_t a2, uint64_t a3, uint64_t a4); void sub_145ba9730(); void vf40(); void vf41(struct s_14194b660_1 *a2); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf45(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146704bb0) == 232, "");

struct class_146704bb0;

extern uint8_t g_1491875e4[];

void sub_1417dd5e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
