#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#define s_144d419c0_32 s_1402bc1e0_32
#define s_144d41b60_34 s_1402bc1e0_32
#define s_144d41d60_32 s_1402bc1e0_32
#define s_144d41ad0_0 s_140244da0_34
#define s_144d41b60_32 s_140014c20_0
#define s_144d41b60_33 s_140bd5d80_36
#define s_144d41c40_33 s_1401cc010_0
#define s_144d41c60_33 s_140014c20_0
#define s_144d41cd0_33 s_144131ea0_60
#define s_144d41cf0_33 s_140014c20_0
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14673dce0 FD_SLOTS_class_14673d360
struct class_14673dce0_vtbl { FD_SLOTS_class_14673dce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673dce0_vtbl) == 232, "");
#define FD_SLOTS_class_146744e70 \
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
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_146744e70_vtbl { FD_SLOTS_class_146744e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146744e70_vtbl) == 224, "");
#define FD_FIELDS_class_14673dce0 FD_FIELDS_class_14673d360
struct class_14673dce0 { union { struct class_14673dce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673dce0 
#ifdef __cplusplus
struct class_14673dce0 * ctor(struct class_14663e220 *a2); struct class_14673dce0 * vf2(uint32_t a2); uint64_t vf26(); void * vf27(void *a2); void vf11(uint32_t a2, struct s_144d41b60_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673dce0) == 184, "");
#define FD_FIELDS_class_146744e70 FD_FIELDS_class_14673dce0
struct class_146744e70 { union { struct class_146744e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146744e70 
#ifdef __cplusplus
struct class_146744e70 * ctor(struct class_14663e220 *a2); uint64_t vf26(); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146744e70) == 184, "");
struct s_144d41b60_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41b60_2) == 120, "");
struct s_144d41c40_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41c40_32) == 160, "");
struct s_144d41c60_32 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41c60_32) == 116, "");
struct s_144d41cd0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41cd0_32) == 160, "");
struct s_144d41cf0_32 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41cf0_32) == 112, "");
#define s_144d419c0_2 class_14663e220
#define s_144d41d60_2 class_14663e220

struct class_14673dce0;
struct class_146744e70;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d419c0_2 class_14663e220
struct class_14663e220;
struct s_140244da0_34;
struct s_144d41b60_2;
#define s_144d41d60_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_14673dce0[];
extern const uint8_t g_146744e70[];

uint64_t class_146744f70__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d419c0_2 *a3);
void sub_144d41ad0(struct s_144d41ad0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t class_14673dfa0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d41d60_2 *a3);

#ifdef __cplusplus
}
#endif
