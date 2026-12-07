#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14365ee10_1 s_140f08130_1
#define s_14365f220_1 s_140f08130_1
#define s_14365f790_1 s_140f08130_1
#define s_14365f9b0_32 s_1416723e0_1
#define s_14365f9b0_0 s_14365a030_0
#define s_14365f220_0 s_1400b8f40_32
#define s_14365f220_2 s_140060340_1
#define s_14365f220_32 s_1405a6a00_1
#define s_14365f220_33 s_140007b80_0
#define s_14365f790_2 s_140001550_33
#define s_14365f890_1 s_140001550_33
#define s_14365f9b0_1 s_1400df830_33
#define s_14365f9b0_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146487d30 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487d30_vtbl { FD_SLOTS_class_146487d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487d30_vtbl) == 96, "");
#define FD_FIELDS_class_146487d30 FD_FIELDS_class_1464844a0
struct class_146487d30 { union { struct class_146487d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487d30 
#ifdef __cplusplus
struct class_146487d30 * ctor(); struct class_146487d30 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487d30) == 336, "");
#define s_14365f790_0 class_146485360
#define s_14365f900_0 class_146485360

struct class_146485360;
struct class_146487d30;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_140060340_1;
#define s_14365f790_0 class_146485360
struct class_146485360;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
#define s_14365f900_0 class_146485360
struct class_146485360;
struct s_14365a030_0;
struct s_1400df830_33;

extern const uint8_t g_146485360[];
extern const uint8_t g_146486ad0[];
extern const uint8_t g_146487d30[];

struct class_146487d30 *sub_14365ecf0(void);
void sub_14365ed20(uint64_t a1, struct class_146487d30 *a2);
uint64_t sub_14365ed30(void);
uint64_t sub_14365ed40(void);
struct class_14659e650 *class_146485360__vf1(void);
void sub_14365f220(struct s_14365f220_0 *a1, struct s_14365f220_1 *a2, struct s_14365f220_2 *a3, uint64_t a4);
struct class_14659e650 *class_146486ad0__vf8(void);
int8_t class_146487d30__vf5(uint64_t a1, uint32_t a2);
void *class_146487d30__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487d30__vf8(void);
void sub_14365f790(struct s_14365f790_0 *a1, struct s_14365f790_1 *a2, struct s_14365f790_2 *a3);
void *sub_14365f890(void *a1, struct s_14365f890_1 *a2);
void sub_14365f900(struct s_14365f900_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4);
void sub_14365f9b0(struct s_14365f9b0_0 *a1, struct s_14365f9b0_1 *a2);

#ifdef __cplusplus
}
#endif
