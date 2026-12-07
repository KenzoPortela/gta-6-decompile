#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14365d0b0_1 s_140f08130_1
#define s_14365d4c0_1 s_140f08130_1
#define s_14365da20_1 s_140f08130_1
#define s_14365dc70_32 s_1416723e0_1
#define s_14365dc70_0 s_14365a030_0
#define s_14365d4c0_0 s_1400b8f40_32
#define s_14365d4c0_2 s_1400df830_33
#define s_14365d4c0_32 s_1405a6a00_1
#define s_14365d4c0_33 s_140007b80_0
#define s_14365da20_2 s_140001550_33
#define s_14365db40_1 s_140001550_33
#define s_14365dc70_1 s_14001cf20_0
#define s_14365dc70_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146487d90 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487d90_vtbl { FD_SLOTS_class_146487d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487d90_vtbl) == 96, "");
#define FD_FIELDS_class_146487d90 FD_FIELDS_class_1464844a0
struct class_146487d90 { union { struct class_146487d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487d90 
#ifdef __cplusplus
struct class_146487d90 * ctor(); struct class_146487d90 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487d90) == 336, "");
#define s_14365da20_0 class_1464853b0
#define s_14365dbb0_0 class_1464853b0

struct class_1464853b0;
struct class_146487d90;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_1400df830_33;
#define s_14365da20_0 class_1464853b0
struct class_1464853b0;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
#define s_14365dbb0_0 class_1464853b0
struct class_1464853b0;
struct s_14365a030_0;
struct s_14001cf20_0;

extern const uint8_t g_1464853b0[];
extern const uint8_t g_1464863f0[];
extern const uint8_t g_146487d90[];

struct class_146487d90 *sub_14365cf90(void);
void sub_14365cfc0(uint64_t a1, struct class_146487d90 *a2);
uint64_t sub_14365cfd0(void);
uint64_t sub_14365cfe0(void);
struct class_14659e650 *class_1464853b0__vf1(void);
void sub_14365d4c0(struct s_14365d4c0_0 *a1, struct s_14365d4c0_1 *a2, struct s_14365d4c0_2 *a3, uint64_t a4);
struct class_14659e650 *class_1464863f0__vf8(void);
int8_t class_146487d90__vf5(uint64_t a1, uint32_t a2);
void *class_146487d90__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487d90__vf8(void);
void sub_14365da20(struct s_14365da20_0 *a1, struct s_14365da20_1 *a2, struct s_14365da20_2 *a3, uint8_t a4);
uint64_t sub_14365db40(struct class_146487d90 *a1, struct s_14365db40_1 *a2);
void sub_14365dbb0(struct s_14365dbb0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_14365dc70(struct s_14365dc70_0 *a1, struct s_14365dc70_1 *a2);

#ifdef __cplusplus
}
#endif
