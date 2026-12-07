#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1402e3f60_0 s_140241810_32
#define s_1402e4030_0 s_140003fc0_0
#define s_1402e4030_1 s_1400155c0_1

#define FD_SLOTS_class_14653f3b0 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14653f3b0_vtbl { FD_SLOTS_class_14653f3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f3b0_vtbl) == 56, "");
#define FD_SLOTS_class_14653f3f0 FD_SLOTS_class_14653f3b0
struct class_14653f3f0_vtbl { FD_SLOTS_class_14653f3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f3f0_vtbl) == 56, "");
#define FD_SLOTS_class_14653f470 FD_SLOTS_class_14653f3b0
struct class_14653f470_vtbl { FD_SLOTS_class_14653f470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f470_vtbl) == 56, "");
#define FD_FIELDS_class_14653f3b0 FD_FIELDS_class_146209118
struct class_14653f3b0 { union { struct class_14653f3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f3b0 
#ifdef __cplusplus
struct class_14653f3b0 * ctor(); void vf2(uint64_t a2, uint8_t a3); void vf6(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f3b0) == 408, "");
#define FD_FIELDS_class_14653f3f0 FD_FIELDS_class_14653f3b0
struct class_14653f3f0 { union { struct class_14653f3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f3f0 
#ifdef __cplusplus
float vf1(); int32_t vf3(); int8_t vf4(); struct class_14653f3f0 * ctor(float a2, float a3); uint64_t vf2(float a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f3f0) == 408, "");
#define FD_FIELDS_class_14653f470 FD_FIELDS_class_14653f3b0
struct class_14653f470 { union { struct class_14653f470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f470 
#ifdef __cplusplus
float vf1(); int32_t vf3(); int8_t vf4(); int8_t vf5(); struct class_14653f470 * ctor(uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7); struct class_14653f470 * deleting_dtor(uint32_t a2); uint64_t vf2(uint128_t a2, uint8_t a3); void vf6(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f470) == 408, "");
struct s_1402e3fd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3fd0_32) == 24, "");

struct class_14653f3b0;
struct class_14653f3f0;
struct class_14653f470;
struct s_140241810_32;
struct s_140003fc0_0;
struct s_1400155c0_1;

extern uint8_t g_14abcd878[];
extern uint32_t g_14abcd880;

struct s_1402e3f60_0 *sub_1402e3f30(struct s_1402e3f60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_1402e3f60(struct s_1402e3f60_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);
int32_t sub_1402e3fd0(uint32_t a1);
void sub_1402e4030(struct s_1402e4030_0 *a1, struct s_1402e4030_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
