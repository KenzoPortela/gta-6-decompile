#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#define s_142642e40_34 s_140001830_35
#define s_142642e40_35 s_140150ab0_32
#define s_142642e40_36 s_140150ab0_32
#define s_142642e40_37 s_140014c60_34
#define s_1426430a0_32 s_14031f560_33

#define FD_SLOTS_class_146204e70 FD_SLOTS_class_146204200
struct class_146204e70_vtbl { FD_SLOTS_class_146204e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204e70_vtbl) == 72, "");
#define FD_FIELDS_class_146204e70 FD_FIELDS_class_146204200
struct class_146204e70 { union { struct class_146204e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204e70 
#ifdef __cplusplus
int32_t vf4(); struct class_146204e70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204e70) == 136, "");
struct s_142642e40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142642e40_32) == 32, "");
struct s_142642e40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142642e40_33) == 41, "");
struct s_142642e40_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142642e40_38) == 24, "");
struct s_1426430a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426430a0_1) == 32, "");
#define s_142642f80_0 class_146204200
#define s_1426430a0_0 class_146204200

struct class_146204200;
struct class_146204e70;
#define s_142642f80_0 class_146204200
struct class_146204200;
#define s_1426430a0_0 class_146204200
struct class_146204200;
struct s_1426430a0_1;

extern uint64_t g_147bdbfc8;

void *class_146204e70__vf1(uint64_t a1, void *a2);
int32_t class_146204e70__vf3(void);
int8_t class_146204e70__vf5(void);
void *class_146204e70__vf8(uint64_t a1, void *a2);
void sub_142642f80(struct s_142642f80_0 *a1);
void *sub_142642fc0(uint64_t a1, void *a2);
int8_t sub_142642fd0(void *a1);
int8_t sub_142643010(void);
void *sub_142643040(uint64_t a1, void *a2);
uint64_t sub_142643050(void);
void sub_142643060(void);
void *sub_142643070(uint64_t a1, void *a2);
void *sub_142643080(uint64_t a1, void *a2);
uint64_t sub_142643090(void);
uint64_t sub_1426430a0(struct s_1426430a0_0 *a1, struct s_1426430a0_1 *a2);

#ifdef __cplusplus
}
#endif
