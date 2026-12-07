#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#define s_144d43a00_32 s_1402bc1e0_32
#define s_144d43b70_34 s_1402bc1e0_32
#define s_144d43eb0_32 s_1402bc1e0_32
#define s_144d43b70_32 s_140014c20_0
#define s_144d43b70_33 s_140bd5d80_36
#define s_144d43d40_33 s_140014c20_0
#define s_144d43df0_33 s_1404eb0f0_3
#define s_144d43e10_33 s_140014c20_0
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14673f3e0 FD_SLOTS_class_14673d360
struct class_14673f3e0_vtbl { FD_SLOTS_class_14673f3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673f3e0_vtbl) == 232, "");
#define FD_SLOTS_class_1467462d0 \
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
struct class_1467462d0_vtbl { FD_SLOTS_class_1467462d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467462d0_vtbl) == 224, "");
#define FD_FIELDS_class_14673f3e0 FD_FIELDS_class_14673d360
struct class_14673f3e0 { union { struct class_14673f3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673f3e0 
#ifdef __cplusplus
struct class_14673f3e0 * ctor(struct class_14663e220 *a2); struct class_14673f3e0 * vf2(uint32_t a2); uint64_t vf26(); uint64_t vf28(uint64_t a2, struct s_144d6c260_2 *a3, uint64_t a4); void * vf27(void *a2); void vf11(uint32_t a2, struct s_144d43b70_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673f3e0) == 184, "");
#define FD_FIELDS_class_1467462d0 FD_FIELDS_class_14673f3e0
struct class_1467462d0 { union { struct class_1467462d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467462d0 
#ifdef __cplusplus
struct class_1467462d0 * ctor(struct class_14663e220 *a2); uint64_t vf26(); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467462d0) == 184, "");
struct s_144d43b70_2 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43b70_2) == 184, "");
struct s_144d43d20_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43d20_32) == 160, "");
struct s_144d43d20_33 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43d20_33) == 848, "");
struct s_144d43d40_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43d40_32) == 140, "");
struct s_144d43df0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43df0_32) == 160, "");
struct s_144d43e10_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43e10_32) == 135, "");
#define s_144d43a00_2 class_14663e220
#define s_144d43eb0_2 class_14663e220

struct class_14673f3e0;
struct class_1467462d0;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d43a00_2 class_14663e220
struct class_14663e220;
struct s_144d43b70_2;
#define s_144d43eb0_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_14673f3e0[];
extern const uint8_t g_1467462d0[];

uint64_t class_146746400__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43a00_2 *a3);
uint64_t class_14673f9a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43eb0_2 *a3);

#ifdef __cplusplus
}
#endif
