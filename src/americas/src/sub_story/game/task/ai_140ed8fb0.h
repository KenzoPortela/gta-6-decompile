#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140ed90f0_32 s_1407fe350_32
#define s_140ed9410_32 s_1407fe350_32
#define s_140ed98f0_33 s_1407fe350_32
#define s_140ed98f0_32 s_1407fe3b0_32
#define s_140ed99d0_33 s_1407fe3b0_32
#define s_140ed90f0_33 s_14003d350_38
#define s_140ed9410_35 s_14003d350_38

#define FD_SLOTS_class_1465be7a0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465be7a0_vtbl { FD_SLOTS_class_1465be7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be7a0_vtbl) == 112, "");
#define FD_SLOTS_class_146646ec0 FD_SLOTS_class_146647b40
struct class_146646ec0_vtbl { FD_SLOTS_class_146646ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646ec0_vtbl) == 32, "");
#define FD_FIELDS_class_1465be7a0 FD_FIELDS_class_1466c7160
struct class_1465be7a0 { union { struct class_1465be7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be7a0 
#ifdef __cplusplus
struct class_1465be7a0 * ctor(struct class_146646ec0 *a2); struct class_1465be7a0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be7a0) == 1640, "");
#define FD_FIELDS_class_146646ec0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[20]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_146646ec0 { union { struct class_146646ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646ec0 
#ifdef __cplusplus
struct class_1465b9bf0 * vf1(); struct class_146646ec0 * ctor(); struct class_146646ec0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646ec0) == 40, "");
struct s_140ed9410_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9410_33) == 188, "");
struct s_140ed9410_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9410_34) == 49, "");
struct s_140ed99d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[444];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed99d0_32) == 488, "");
#define s_140ed9060_0 class_1465be7a0
#define s_140ed90f0_0 class_1465be7a0
#define s_140ed9410_0 class_1465be7a0
#define s_140ed98f0_0 class_1465be7a0
#define s_140ed99d0_0 class_1465be7a0

struct class_1465be7a0;

void sub_140ed9060(struct class_1465be7a0 *a1);
int32_t sub_140ed90f0(struct class_1465be7a0 *a1);
int8_t sub_140ed9410(struct class_1465be7a0 *a1, void *a2);
void sub_140ed98f0(struct class_1465be7a0 *a1);
void sub_140ed99d0(struct class_1465be7a0 *a1);

#ifdef __cplusplus
}
#endif
