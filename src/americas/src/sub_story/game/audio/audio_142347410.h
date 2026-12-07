#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_1423476a0_33 s_14050c330_0
#define s_1423476a0_34 s_14050c330_0
#define s_142347880_33 s_14050c330_0
#define s_142347880_35 s_14050c330_0
#define s_142347880_39 s_14050c330_0
#define s_142347b70_1 s_14050c330_0
#define s_1423476a0_32 s_140598250_0
#define s_1423476a0_35 s_140025f40_2
#define s_142347880_32 s_140025f40_2
#define s_142347880_34 s_140592fb0_34
#define s_142347880_36 s_140008a30_3
#define s_142347880_37 s_140605a10_56
#define s_142347880_38 s_140025f40_2
#define s_142347880_40 s_140007f90_1
#define s_142347880_41 s_140025f40_2
#define s_142347b70_32 s_140605a10_56
#define s_142347b70_33 s_140025f40_2

#define FD_SLOTS_class_1461b4840 FD_SLOTS_class_1461a9ca0
struct class_1461b4840_vtbl { FD_SLOTS_class_1461b4840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4840_vtbl) == 152, "");
#define FD_FIELDS_class_1461b4840 FD_FIELDS_class_1461a9ca0
struct class_1461b4840 { union { struct class_1461b4840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4840 
#ifdef __cplusplus
struct class_1461b4840 * ctor(); struct class_1461b4840 * deleting_dtor(uint32_t a2); uint128_t vf14(); uint64_t vf7(float a2); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4840) == 136, "");
struct s_142347880_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142347880_1) == 17, "");
#define s_142347b70_0 class_1461b4840

struct class_1461a9ca0;
struct class_1461b4840;
struct class_1463178b0;
struct s_14050c330_0;

extern const v256_t g_14615aa00;
extern const uint8_t g_1461b4840[];
extern const uint8_t g_1461b48d8[];
extern const uint8_t g_1461b48e8[];
extern const uint8_t g_1461b48f8[];
extern const uint8_t g_1461b4908[];
extern const uint8_t g_1461b4918[];
extern const uint8_t g_1461bb4e0[];
extern const uint8_t g_1461bb520[];
extern uint32_t g_146863a80;

struct class_1461b4840 *sub_142347410(void);
void sub_142347440(uint64_t a1, struct class_1461b4840 *a2);
struct class_1461a9ca0 *sub_1423474d0(void *a1, uint32_t a2);
struct class_1461a9ca0 *sub_142347510(void *a1, uint32_t a2);
struct class_1461a9ca0 *sub_142347550(void *a1, uint32_t a2);
struct class_1461a9ca0 *sub_142347590(void *a1, uint32_t a2);
struct class_1461a9ca0 *sub_1423475d0(void *a1, uint32_t a2);
int8_t class_1461b4840__vf3(uint64_t a1, void *a2);
void *class_1461b4840__vf4(uint64_t a1, void *a2);
int32_t sub_142347b70(struct class_1461b4840 *a1, struct s_142347b70_1 *a2);
void sub_142347c40(void *a1);

#ifdef __cplusplus
}
#endif
