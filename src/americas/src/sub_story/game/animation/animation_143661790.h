#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_1436618b0_1 s_140f08130_1
#define s_143661cc0_1 s_140f08130_1
#define s_143662220_1 s_140f08130_1
#define s_143662470_32 s_1416723e0_1
#define s_143662340_1 s_141854e90_1
#define s_143662470_0 s_14365a030_0
#define s_143661cc0_0 s_1400b8f40_32
#define s_143661cc0_2 s_14003aff0_32
#define s_143661cc0_32 s_1405a6a00_1
#define s_143661cc0_33 s_140007b80_0
#define s_143662220_2 s_140001550_33
#define s_143662470_1 s_1400ca9a0_35
#define s_143662470_33 s_1400682f0_33
#define s_140f08130_1 s_1400763f0_34
#define s_141854e90_1 s_1400f9050_37

#define FD_SLOTS_class_146485270 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485270_vtbl { FD_SLOTS_class_146485270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485270_vtbl) == 24, "");
#define FD_SLOTS_class_146487c10 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487c10_vtbl { FD_SLOTS_class_146487c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487c10_vtbl) == 96, "");
#define FD_FIELDS_class_146485270 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146485270 { union { struct class_146485270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485270 
#ifdef __cplusplus
struct class_146485270 * ctor(); struct class_146485270 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485270) == 48, "");
#define FD_FIELDS_class_146487c10 FD_FIELDS_class_1464844a0
struct class_146487c10 { union { struct class_146487c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487c10 
#ifdef __cplusplus
struct class_146487c10 * ctor(); struct class_146487c10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487c10) == 336, "");
#define s_143662220_0 class_146485270
#define s_1436623b0_0 class_146485270

struct class_146485270;
struct class_146487c10;
struct class_14659e650;
#define s_140ce4750_0 class_146484690
struct class_146484690;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_14003aff0_32;
#define s_143662220_0 class_146485270
struct class_146485270;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_1400f9050_37;
#define s_1436623b0_0 class_146485270
struct class_146485270;
struct s_14365a030_0;
struct s_1400ca9a0_35;

extern const uint8_t g_146485270[];
extern const uint8_t g_146486990[];
extern const uint8_t g_146487c10[];

struct class_146487c10 *sub_143661790(void);
void sub_1436617c0(uint64_t a1, struct class_146487c10 *a2);
uint64_t sub_1436617d0(void);
uint64_t sub_1436617e0(void);
struct class_14659e650 *class_146485270__vf1(void);
void sub_143661cc0(struct s_143661cc0_0 *a1, struct s_143661cc0_1 *a2, struct s_143661cc0_2 *a3, uint64_t a4);
struct class_14659e650 *class_146486990__vf8(void);
void sub_143662190(void *a1);
int8_t class_146487c10__vf5(uint64_t a1, uint32_t a2);
void *class_146487c10__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487c10__vf8(void);
uint64_t sub_1436621e0(void *a1, struct s_143662220_1 *a2);
void sub_143662220(struct s_143662220_0 *a1, struct s_143662220_1 *a2, struct s_143662220_2 *a3, uint8_t a4);
void *sub_143662340(void *a1, struct s_143662340_1 *a2);
void sub_1436623b0(struct s_1436623b0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5);
void sub_143662470(struct s_143662470_0 *a1, struct s_143662470_1 *a2);

#ifdef __cplusplus
}
#endif
