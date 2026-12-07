#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1412dccd0_33 s_14004cb50_0
#define s_1412dce40_0 s_140086830_43
#define s_1412dce60_0 s_14003eee0_32
#define s_1412dce80_32 s_140049890_33
#define s_1412dce80_33 s_140049890_34
#define s_1412dcfa0_16 s_140049890_34
#define s_1412dcfa0_32 s_140049890_33
#define s_1412dcfa0_33 s_140049890_34

#define FD_SLOTS_class_1463e6210 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e6210_vtbl { FD_SLOTS_class_1463e6210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6210_vtbl) == 56, "");
#define FD_FIELDS_class_1463e6210 FD_FIELDS_class_1466c7160
struct class_1463e6210 { union { struct class_1463e6210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e6210 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6210) == 1640, "");
struct s_1412dccd0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dccd0_32) == 64, "");

struct class_1463e6210;
struct class_1463e91f0;
struct s_140086830_43;
struct s_14003eee0_32;

extern uint64_t g_148568328;

uint64_t sub_1412dce40(struct s_1412dce40_0 *a1);
int32_t sub_1412dce60(struct s_1412dce60_0 *a1);
int32_t sub_1412dcf40(uint32_t a1, void *a2);
void sub_1412dcfa0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
