#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#define s_1422e4eb0_3 s_140063cc0_0

#define FD_SLOTS_class_1461ab4b0 \
    fn_t vf0; \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25;
struct class_1461ab4b0_vtbl { FD_SLOTS_class_1461ab4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab4b0_vtbl) == 208, "");
#define FD_FIELDS_class_1461ab4b0 FD_FIELDS_class_1461ab020 \
    uint8_t _pad_0xe4[4]; \
    uint64_t f0xe8_64; \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32; \
    uint8_t f0xfc_8; \
    uint8_t _pad_0xfd[3]; \
    uint32_t f0x100_32; \
    uint8_t f0x104_8; \
    uint8_t f0x105_8;
struct class_1461ab4b0 { union { struct class_1461ab4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab4b0 
#ifdef __cplusplus
struct class_1461ab4b0 * ctor(struct s_1422e4eb0_1 *a2, uint64_t a3, struct s_140063cc0_0 *a4); struct s_140063cc0_0 * vf13(struct s_140063cc0_0 *a2); uint64_t vf1(void *a2); uint64_t vf10(); void * vf15(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab4b0) == 262, "");
struct s_1422e4eb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e4eb0_1) == 228, "");

struct class_1461ab4b0;
struct s_1422e4eb0_1;
struct s_140063cc0_0;

extern const uint8_t g_1461ab4b0[];

int32_t sub_1422e4d60(uint64_t a1, void *a2, void *a3);
int8_t class_1461b1c70__vf5(uint64_t a1, uint8_t a2);
int32_t sub_1422e4d80(void *a1, void *a2);
void *sub_1422e4e70(void *a1);

#ifdef __cplusplus
}
#endif
