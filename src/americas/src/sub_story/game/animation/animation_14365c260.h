#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_14365c370_1 s_140f08130_1
#define s_14365c780_1 s_140f08130_1
#define s_14365cda0_32 s_1416723e0_1
#define s_14365cda0_0 s_14365a030_0
#define s_14365c780_0 s_1400b8f40_32
#define s_14365c780_2 s_140003730_35
#define s_14365c780_32 s_1405a6a00_1
#define s_14365c780_33 s_140007b80_0
#define s_14365cda0_1 s_14003aff0_32
#define s_14365cda0_33 s_1400682f0_33
#define s_1417a00f0_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146487f10 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487f10_vtbl { FD_SLOTS_class_146487f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487f10_vtbl) == 96, "");
#define FD_FIELDS_class_146487f10 FD_FIELDS_class_1464844a0
struct class_146487f10 { union { struct class_146487f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487f10 
#ifdef __cplusplus
struct class_146487f10 * ctor(); struct class_146487f10 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487f10) == 336, "");
#define s_14365ccf0_0 class_146485220

struct class_146485220;
struct class_146487f10;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_140003730_35;
#define s_14365ccf0_0 class_146485220
struct class_146485220;
struct s_14365a030_0;
struct s_14003aff0_32;

extern const uint8_t g_146485220[];
extern const uint8_t g_146485950[];
extern const uint8_t g_146487f10[];

struct class_146487f10 *sub_14365c260(void);
void sub_14365c290(uint64_t a1, struct class_146487f10 *a2);
uint64_t sub_14365c2a0(void);
uint64_t sub_14365c2b0(void);
struct class_14659e650 *class_146485220__vf1(void);
void sub_14365c780(struct s_14365c780_0 *a1, struct s_14365c780_1 *a2, struct s_14365c780_2 *a3, uint64_t a4);
struct class_14659e650 *class_146485950__vf8(void);
int8_t class_146487f10__vf5(uint64_t a1, uint32_t a2);
void *class_146487f10__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487f10__vf8(void);
void sub_14365ccf0(struct s_14365ccf0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4);
void sub_14365cda0(struct s_14365cda0_0 *a1, struct s_14365cda0_1 *a2);

#ifdef __cplusplus
}
#endif
