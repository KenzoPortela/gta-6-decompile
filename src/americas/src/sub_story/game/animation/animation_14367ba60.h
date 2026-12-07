#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_14367bb50_1 s_140f08130_1
#define s_14367bf60_1 s_140f08130_1
#define s_14367bf60_0 s_1400b8f40_32
#define s_14367bf60_2 s_14001a900_33
#define s_14367bf60_32 s_1405a6a00_1
#define s_14367bf60_33 s_140007b80_0
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485590 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485590_vtbl { FD_SLOTS_class_146485590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485590_vtbl) == 24, "");
#define FD_SLOTS_class_1464855b0 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_1464855b0_vtbl { FD_SLOTS_class_1464855b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464855b0_vtbl) == 48, "");
#define FD_FIELDS_class_146485590 \
    uint8_t _pad_0x8[112]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_146485590 { union { struct class_146485590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485590 
#ifdef __cplusplus
struct class_146485590 * ctor(); struct class_146485590 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485590) == 128, "");
#define FD_FIELDS_class_1464855b0 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[128];
struct class_1464855b0 { union { struct class_1464855b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464855b0 
#ifdef __cplusplus
struct class_1464855b0 * ctor(); struct class_1464855b0 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464855b0) == 160, "");

struct class_146485590;
struct class_1464855b0;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_14001a900_33;

extern const uint8_t g_146485590[];
extern const uint8_t g_1464855b0[];

struct class_1464855b0 *sub_14367ba60(void);
void sub_14367ba90(uint64_t a1, struct class_1464855b0 *a2);
uint64_t sub_14367baa0(void);
struct class_14659e650 *class_146485590__vf1(void);
void sub_14367bf60(struct s_14367bf60_0 *a1, struct s_14367bf60_1 *a2, struct s_14367bf60_2 *a3, uint64_t a4);
struct class_14659e650 *class_1464855b0__vf4(void);

#ifdef __cplusplus
}
#endif
