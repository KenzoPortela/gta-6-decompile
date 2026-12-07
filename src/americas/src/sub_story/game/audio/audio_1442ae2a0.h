#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442ae340_32 s_14003d350_38
#define s_1442ae4c0_34 s_14020e2e0_33
#define s_1442ae540_32 s_1409c84e0_16
#define s_1442ae540_36 s_1402169a0_33
#define s_1442ae540_37 s_140001440_32
#define s_1442ae640_32 s_140001440_32
#define s_1442ae640_33 s_140007210_32

#define FD_SLOTS_class_1465d0d20 FD_SLOTS_class_14647ba30
struct class_1465d0d20_vtbl { FD_SLOTS_class_1465d0d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0d20_vtbl) == 88, "");
#define FD_SLOTS_class_1465d1070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d1070_vtbl { FD_SLOTS_class_1465d1070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1070_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0d20 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;
struct class_1465d0d20 { union { struct class_1465d0d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0d20 
#ifdef __cplusplus
int8_t vf5(); struct class_1465d0d20 * ctor(void *a2, struct class_1465d1070 *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0d20) == 32, "");
#define FD_FIELDS_class_1465d1070 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint64_t f0x18_64;
struct class_1465d1070 { union { struct class_1465d1070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1070 
#ifdef __cplusplus
struct class_1465d1070 * ctor(); struct class_1465d1070 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1442ae340_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1070) == 32, "");
struct s_1442ae340_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae340_1) == 24, "");
struct s_1442ae4c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae4c0_32) == 40, "");
struct s_1442ae4c0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae4c0_33) == 48, "");
struct s_1442ae540_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae540_33) == 32, "");
struct s_1442ae540_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae540_34) == 40, "");
struct s_1442ae540_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ae540_35) == 48, "");
#define s_1442ae340_33 class_146628a10

struct class_14659e650;
struct class_1465d0d20;
struct class_1465d1070;
struct s_1442ae340_1;

extern const uint8_t g_1465d0d20[];
extern const uint8_t g_1465d1070[];
extern uint64_t g_146cd8058;

struct class_1465d1070 *sub_1442ae2a0(void);
void sub_1442ae2d0(uint64_t a1, struct class_1465d1070 *a2);
int8_t class_1465d1070__vf5(uint64_t a1, uint32_t a2);
void *class_1465d1070__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d1070__vf8(void);
int8_t class_1465d0d20__vf0(uint64_t a1, uint32_t a2);
void *class_1465d0d20__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
