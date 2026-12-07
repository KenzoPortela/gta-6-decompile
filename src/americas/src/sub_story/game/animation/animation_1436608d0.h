#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_1436609f0_1 s_140f08130_1
#define s_143660e00_1 s_140f08130_1
#define s_143661350_1 s_140f08130_1
#define s_1436615a0_32 s_1416723e0_1
#define s_1436615a0_0 s_14365a030_0
#define s_143660e00_0 s_1400b8f40_32
#define s_143660e00_2 s_140052c00_37
#define s_143660e00_32 s_1405a6a00_1
#define s_143660e00_33 s_140007b80_0
#define s_143661350_2 s_140001550_33
#define s_143661470_1 s_140001550_33
#define s_1436615a0_1 s_140060340_1
#define s_1436615a0_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485310 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485310_vtbl { FD_SLOTS_class_146485310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485310_vtbl) == 24, "");
#define FD_SLOTS_class_146487c70 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487c70_vtbl { FD_SLOTS_class_146487c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487c70_vtbl) == 96, "");
#define FD_FIELDS_class_146485310 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146485310 { union { struct class_146485310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485310 
#ifdef __cplusplus
struct class_146485310 * ctor(); struct class_146485310 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485310) == 64, "");
#define FD_FIELDS_class_146487c70 FD_FIELDS_class_1464844a0
struct class_146487c70 { union { struct class_146487c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487c70 
#ifdef __cplusplus
struct class_146487c70 * ctor(); struct class_146487c70 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487c70) == 336, "");
#define s_143661350_0 class_146485310
#define s_1436614e0_0 class_146485310

struct class_146485310;
struct class_146487c70;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_140052c00_37;
#define s_143661350_0 class_146485310
struct class_146485310;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
#define s_1436614e0_0 class_146485310
struct class_146485310;
struct s_14365a030_0;
struct s_140060340_1;

extern const uint8_t g_146485310[];
extern const uint8_t g_146486c10[];
extern const uint8_t g_146487c70[];

struct class_146487c70 *sub_1436608d0(void);
void sub_143660900(uint64_t a1, struct class_146487c70 *a2);
uint64_t sub_143660910(void);
uint64_t sub_143660920(void);
struct class_14659e650 *class_146485310__vf1(void);
void sub_143660e00(struct s_143660e00_0 *a1, struct s_143660e00_1 *a2, struct s_143660e00_2 *a3, uint64_t a4);
struct class_14659e650 *class_146486c10__vf8(void);
int8_t class_146487c70__vf5(uint64_t a1, uint32_t a2);
void *class_146487c70__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487c70__vf8(void);
void sub_143661350(struct s_143661350_0 *a1, struct s_143661350_1 *a2, struct s_143661350_2 *a3, uint8_t a4);
void *sub_143661470(void *a1, struct s_143661470_1 *a2);
void sub_1436614e0(struct s_1436614e0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_1436615a0(struct s_1436615a0_0 *a1, struct s_1436615a0_1 *a2);

#ifdef __cplusplus
}
#endif
