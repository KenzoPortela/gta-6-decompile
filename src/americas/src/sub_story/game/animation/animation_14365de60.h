#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14365df90_1 s_140f08130_1
#define s_14365e3b0_1 s_140f08130_1
#define s_14365e920_1 s_140f08130_1
#define s_14365eb00_32 s_1416723e0_1
#define s_14365eb00_0 s_14365a030_0
#define s_14365e3b0_0 s_1400b8f40_32
#define s_14365e3b0_2 s_1400f9670_36
#define s_14365e3b0_32 s_1405a6a00_1
#define s_14365e3b0_33 s_140007b80_0
#define s_14365e920_2 s_140001550_33
#define s_14365eb00_1 s_140183fc0_32
#define s_14365eb00_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146487bb0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487bb0_vtbl { FD_SLOTS_class_146487bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487bb0_vtbl) == 96, "");
#define FD_FIELDS_class_146487bb0 FD_FIELDS_class_1464844a0
struct class_146487bb0 { union { struct class_146487bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487bb0 
#ifdef __cplusplus
struct class_146487bb0 * ctor(); struct class_146487bb0 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487bb0) == 336, "");
#define s_14365e920_0 class_1464856d0
#define s_14365ea40_0 class_1464856d0

struct class_1464856d0;
struct class_146487bb0;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_1400f9670_36;
#define s_14365e920_0 class_1464856d0
struct class_1464856d0;
struct s_1400763f0_34;
struct s_140001550_33;
#define s_14365ea40_0 class_1464856d0
struct class_1464856d0;
struct s_14365a030_0;
struct s_140183fc0_32;

extern const uint8_t g_1464856d0[];
extern const uint8_t g_146486670[];
extern const uint8_t g_146487bb0[];

struct class_146487bb0 *sub_14365de60(void);
void sub_14365de90(uint64_t a1, struct class_146487bb0 *a2);
uint64_t sub_14365dea0(void);
uint64_t sub_14365deb0(void);
struct class_14659e650 *class_1464856d0__vf1(void);
void sub_14365e3b0(struct s_14365e3b0_0 *a1, struct s_14365e3b0_1 *a2, struct s_14365e3b0_2 *a3, uint64_t a4);
struct class_14659e650 *class_146486670__vf8(void);
int8_t class_146487bb0__vf5(uint64_t a1, uint32_t a2);
void *class_146487bb0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487bb0__vf8(void);
void sub_14365e920(struct s_14365e920_0 *a1, struct s_14365e920_1 *a2, struct s_14365e920_2 *a3, uint8_t a4);
void sub_14365ea40(struct s_14365ea40_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_14365eb00(struct s_14365eb00_0 *a1, struct s_14365eb00_1 *a2);

#ifdef __cplusplus
}
#endif
