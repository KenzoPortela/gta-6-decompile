#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#define s_144d43350_32 s_1402bc1e0_32
#define s_144d43460_33 s_1402bc1e0_32
#define s_144d43800_32 s_1402bc1e0_32
#define s_144d43460_35 s_1402bd670_32
#define s_144d43460_34 s_140596330_39
#define s_144d43460_32 s_140bd5d80_36
#define s_144d436d0_33 s_144baa990_32
#define s_144d43790_33 s_1411897c0_36
#define s_141126550_0 s_140aa0d40_1
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14673ee90 FD_SLOTS_class_14673d360
struct class_14673ee90_vtbl { FD_SLOTS_class_14673ee90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673ee90_vtbl) == 232, "");
#define FD_SLOTS_class_146746020 \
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
struct class_146746020_vtbl { FD_SLOTS_class_146746020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146746020_vtbl) == 224, "");
#define FD_FIELDS_class_14673ee90 FD_FIELDS_class_14673d360
struct class_14673ee90 { union { struct class_14673ee90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673ee90 
#ifdef __cplusplus
struct class_14673ee90 * ctor(struct class_14663e220 *a2); uint64_t vf11(uint32_t a2, struct s_140aa0d40_1 *a3); uint64_t vf26(); uint64_t vf28(uint64_t a2, struct s_144d6d3f0_2 *a3, uint64_t a4); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673ee90) == 184, "");
#define FD_FIELDS_class_146746020 FD_FIELDS_class_14673ee90
struct class_146746020 { union { struct class_146746020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146746020 
#ifdef __cplusplus
struct class_146746020 * ctor(struct class_14663e220 *a2); uint64_t vf26(); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146746020) == 184, "");
struct s_144d436d0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d436d0_32) == 160, "");
struct s_144d436f0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d436f0_32) == 124, "");
struct s_144d43790_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d43790_32) == 160, "");
struct s_144d437b0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d437b0_32) == 120, "");
#define s_144d43350_2 class_14663e220
#define s_144d43800_2 class_14663e220
#define s_144d43750_0 class_14673ee90
#define s_144d43760_0 class_14673ee90
#define s_144d43770_0 class_14673ee90
#define s_144d43780_0 class_14673ee90

struct class_14673ee90;
struct class_146746020;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
struct s_140aa0d40_1;
#define s_144d43350_2 class_14663e220
struct class_14663e220;
#define s_144d43750_0 class_14673ee90
struct class_14673ee90;
#define s_144d43760_0 class_14673ee90
struct class_14673ee90;
#define s_144d43770_0 class_14673ee90
struct class_14673ee90;
#define s_144d43780_0 class_14673ee90
struct class_14673ee90;
#define s_144d43800_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_14673ee90[];
extern const uint8_t g_146746020[];

uint64_t class_146746120__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43350_2 *a3);
void sub_144d43750(struct s_144d43750_0 *a1, uint8_t a2);
int8_t sub_144d43760(struct s_144d43760_0 *a1, uint8_t a2);
int8_t sub_144d43770(struct s_144d43770_0 *a1, uint8_t a2);
int8_t sub_144d43780(struct s_144d43780_0 *a1, uint8_t a2);
uint64_t class_14673f300__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43800_2 *a3);

#ifdef __cplusplus
}
#endif
