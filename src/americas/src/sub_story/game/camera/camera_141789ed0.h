#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14178a0a0_2 s_140049890_34
#define s_14178a0a0_32 s_140049890_33
#define s_14178a180_2 s_140049890_34
#define s_14178a180_32 s_140049890_33
#define s_14178a260_16 s_140049890_34
#define s_14178a260_32 s_140049890_33
#define s_14178a260_33 s_140049890_34
#define s_14178a330_16 s_140049890_34
#define s_14178a330_32 s_140049890_33
#define s_14178a330_33 s_140049890_34
#define s_14178a400_16 s_140049890_34
#define s_14178a400_32 s_140049890_33
#define s_14178a400_33 s_140049890_34

#define FD_SLOTS_class_1463e44d0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e44d0_vtbl { FD_SLOTS_class_1463e44d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e44d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e44d0 FD_FIELDS_class_1466c7160
struct class_1463e44d0 { union { struct class_1463e44d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e44d0 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e44d0 * ctor(struct class_1463e4480 *a2); struct class_1463e44d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e44d0) == 1640, "");
struct s_141789ed0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789ed0_32) == 140, "");
struct s_141789ed0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789ed0_33) == 24, "");

struct class_1463e44d0;
struct s_140049890_34;
struct s_140049890_34;

extern uint64_t g_1485682a8;
extern uint64_t g_1485683c8;
extern uint64_t g_1485683d0;

void sub_14178a0a0(void *a1, uint32_t a2, struct s_14178a0a0_2 *a3);
void sub_14178a180(void *a1, uint32_t a2, struct s_14178a180_2 *a3);
void sub_14178a260(void *a1, uint32_t a2);
void sub_14178a330(void *a1, uint32_t a2);
void sub_14178a400(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
