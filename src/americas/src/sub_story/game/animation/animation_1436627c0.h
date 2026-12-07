#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_1436628e0_1 s_140f08130_1
#define s_143662cf0_1 s_140f08130_1
#define s_143663280_1 s_140f08130_1
#define s_1436634d0_32 s_1416723e0_1
#define s_1436634d0_0 s_14365a030_0
#define s_143662cf0_0 s_1400b8f40_32
#define s_143662cf0_2 s_1400ca9a0_35
#define s_143662cf0_32 s_1405a6a00_1
#define s_143662cf0_33 s_140007b80_0
#define s_143663280_2 s_140001550_33
#define s_1436633a0_1 s_140001550_33
#define s_1436634d0_1 s_140052c00_37
#define s_1436634d0_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_1464852c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464852c0_vtbl { FD_SLOTS_class_1464852c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464852c0_vtbl) == 24, "");
#define FD_SLOTS_class_146487af0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487af0_vtbl { FD_SLOTS_class_146487af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487af0_vtbl) == 96, "");
#define FD_FIELDS_class_1464852c0 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1464852c0 { union { struct class_1464852c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464852c0 
#ifdef __cplusplus
struct class_1464852c0 * ctor(); struct class_1464852c0 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464852c0) == 56, "");
#define FD_FIELDS_class_146487af0 FD_FIELDS_class_1464844a0
struct class_146487af0 { union { struct class_146487af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487af0 
#ifdef __cplusplus
struct class_146487af0 * ctor(); struct class_146487af0 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487af0) == 336, "");
#define s_143663280_0 class_1464852c0
#define s_143663410_0 class_1464852c0

struct class_1464852c0;
struct class_146487af0;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_1400ca9a0_35;
#define s_143663280_0 class_1464852c0
struct class_1464852c0;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
#define s_143663410_0 class_1464852c0
struct class_1464852c0;
struct s_14365a030_0;
struct s_140052c00_37;

extern const uint8_t g_1464852c0[];
extern const uint8_t g_146486530[];
extern const uint8_t g_146487af0[];

struct class_146487af0 *sub_1436627c0(void);
void sub_1436627f0(uint64_t a1, struct class_146487af0 *a2);
uint64_t sub_143662800(void);
uint64_t sub_143662810(void);
struct class_14659e650 *class_1464852c0__vf1(void);
void sub_143662cf0(struct s_143662cf0_0 *a1, struct s_143662cf0_1 *a2, struct s_143662cf0_2 *a3, uint64_t a4);
struct class_14659e650 *class_146486530__vf8(void);
int8_t class_146487af0__vf5(uint64_t a1, uint32_t a2);
void *class_146487af0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487af0__vf8(void);
void sub_143663280(struct s_143663280_0 *a1, struct s_143663280_1 *a2, struct s_143663280_2 *a3, uint8_t a4);
void *sub_1436633a0(void *a1, struct s_1436633a0_1 *a2);
void sub_143663410(struct s_143663410_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_1436634d0(struct s_1436634d0_0 *a1, struct s_1436634d0_1 *a2);

#ifdef __cplusplus
}
#endif
