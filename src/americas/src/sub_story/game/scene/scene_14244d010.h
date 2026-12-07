#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14244d170_32 s_140001440_32
#define s_14244d280_32 s_140001830_35
#define s_14244d2c0_32 s_1408bffc0_41
#define s_14244d3f0_0 s_140003340_34
#define s_14244d3f0_32 s_140003340_34

#define FD_SLOTS_class_1461d7560 FD_SLOTS_class_1461d2110
struct class_1461d7560_vtbl { FD_SLOTS_class_1461d7560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7560_vtbl) == 288, "");
#define FD_FIELDS_class_1461d7560 FD_FIELDS_class_1461d2110
struct class_1461d7560 { union { struct class_1461d7560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7560 
#ifdef __cplusplus
struct class_1461d7560 * ctor(uint64_t a2); struct class_1461d7560 * deleting_dtor(uint32_t a2); struct s_14244d2c0_16 * vf29(); uint64_t vf15(uint32_t a2); uint64_t vf31(); uint64_t vf33(); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7560) == 1640, "");
struct s_14244d170_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244d170_33) == 24, "");
struct s_14244d170_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244d170_34) == 232, "");
struct s_14244d2c0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244d2c0_16) == 32, "");
#define s_14244d5b0_0 class_1461d7560
#define s_14244d0a0_32 class_146628a10

struct class_1461d7560;
struct s_14244d2c0_16;
struct s_140003340_34;

extern const uint8_t g_1461d7560[];
extern const uint8_t g_1461ddcf0[];
extern uint32_t g_1475a09e4;
extern uint8_t g_1475a09e8[];

uint64_t sub_14244d250(void);
void *class_1461d7560__vf7(uint64_t a1, void *a2);
uint64_t class_1461d7560__vf8(void);
uint64_t sub_14244d2b0(void);
int8_t sub_14244d380(void);
uint64_t sub_14244d390(void *a1);
uint64_t sub_14244d3f0(struct s_14244d3f0_0 *a1);
int32_t sub_14244d490(void);
void *sub_14244d4e0(void *a1);
void sub_14244d5b0(struct class_1461d7560 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
