#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_14367c600_1 s_140f08130_1
#define s_14367ca10_1 s_140f08130_1
#define s_14367ca10_0 s_1400b8f40_32
#define s_14367ca10_2 s_14004a9e0_33
#define s_14367ca10_32 s_1405a6a00_1
#define s_14367ca10_33 s_140007b80_0
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485540_vtbl { FD_SLOTS_class_146485540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485540_vtbl) == 24, "");
#define FD_SLOTS_class_146485560 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485560_vtbl { FD_SLOTS_class_146485560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485560_vtbl) == 48, "");
#define FD_FIELDS_class_146485540 \
    uint8_t _pad_0x8[104]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4];
struct class_146485540 { union { struct class_146485540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485540 
#ifdef __cplusplus
struct class_146485540 * ctor(); struct class_146485540 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485540) == 120, "");
#define FD_FIELDS_class_146485560 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[120];
struct class_146485560 { union { struct class_146485560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485560 
#ifdef __cplusplus
struct class_146485560 * ctor(); struct class_146485560 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485560) == 152, "");

struct class_146485540;
struct class_146485560;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_14004a9e0_33;

extern const uint8_t g_146485540[];
extern const uint8_t g_146485560[];

struct class_146485560 *sub_14367c510(void);
void sub_14367c540(uint64_t a1, struct class_146485560 *a2);
uint64_t sub_14367c550(void);
struct class_14659e650 *class_146485540__vf1(void);
void sub_14367ca10(struct s_14367ca10_0 *a1, struct s_14367ca10_1 *a2, struct s_14367ca10_2 *a3, uint64_t a4);
struct class_14659e650 *class_146485560__vf4(void);

#ifdef __cplusplus
}
#endif
