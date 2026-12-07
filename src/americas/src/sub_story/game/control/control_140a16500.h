#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140a169a0_32 s_14014bac0_32
#define s_140a16900_32 s_14014c3a0_33
#define s_140a169a0_33 s_14014c3a0_33
#define s_140a16620_33 s_140a165b0_32
#define s_140a16620_32 s_140225460_33
#define s_140a16620_35 s_1400f3720_51
#define s_140a16710_32 s_140183fc0_32
#define s_140a16a30_32 s_140225460_33
#define s_140a16a30_34 s_140004ce0_1

#define FD_SLOTS_class_1465c0250 FD_SLOTS_class_1466c7160 \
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
struct class_1465c0250_vtbl { FD_SLOTS_class_1465c0250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0250_vtbl) == 112, "");
#define FD_SLOTS_class_146648100 FD_SLOTS_class_146647b40
struct class_146648100_vtbl { FD_SLOTS_class_146648100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648100_vtbl) == 32, "");
#define FD_FIELDS_class_1465c0250 FD_FIELDS_class_1466c7160
struct class_1465c0250 { union { struct class_1465c0250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0250 
#ifdef __cplusplus
struct class_1465c0250 * ctor(struct class_146648100 *a2); struct class_1465c0250 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0250) == 1640, "");
#define FD_FIELDS_class_146648100 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[37]; \
            uint64_t f0x35_64; \
        }; \
    };
struct class_146648100 { union { struct class_146648100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648100 
#ifdef __cplusplus
struct class_1465bb5d0 * vf1(); struct class_146648100 * ctor(); struct class_146648100 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648100) == 64, "");
struct s_140a165b0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[1615];
    uint8_t f0x68c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a165b0_32) == 1677, "");
struct s_140a16620_34 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[1568];
    uint8_t f0x68c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16620_34) == 1677, "");
struct s_140a16a30_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16a30_33) == 61, "");
#define s_140a16900_0 class_1465bdf50
#define s_140a169a0_0 class_1465bdf50
#define s_140a16a30_0 class_1465bdf50
#define s_140a165b0_0 class_1465c0250
#define s_140a16620_0 class_1465c0250
#define s_140a16710_0 class_1465c0250
#define s_140a16a10_0 class_146648100

struct class_1465c0250;
struct class_146648100;

void sub_140a165b0(struct class_1465c0250 *a1);
void sub_140a16620(struct class_1465c0250 *a1);
int32_t sub_140a166f0(uint32_t a1);
uint32_t sub_140a16700(uint32_t a1);
void sub_140a16710(struct class_1465c0250 *a1);
void *sub_140a168b0(struct class_146648100 *a1, uint32_t a2);
void sub_140a16900(struct class_1465c0250 *a1);
void sub_140a169a0(struct class_1465c0250 *a1);
int8_t sub_140a16a10(struct class_146648100 *a1);
void sub_140a16a30(struct class_1465c0250 *a1);

#ifdef __cplusplus
}
#endif
