#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_14367d550_1 s_140f08130_1
#define s_14367d960_1 s_140f08130_1
#define s_14367d960_0 s_1400b8f40_32
#define s_14367d960_2 s_14001cf20_0
#define s_14367d960_32 s_1405a6a00_1
#define s_14367d960_33 s_140007b80_0
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485400 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485400_vtbl { FD_SLOTS_class_146485400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485400_vtbl) == 24, "");
#define FD_SLOTS_class_146485420 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485420_vtbl { FD_SLOTS_class_146485420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485420_vtbl) == 48, "");
#define FD_FIELDS_class_146485400 \
    uint8_t _pad_0x8[72]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146485400 { union { struct class_146485400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485400 
#ifdef __cplusplus
struct class_146485400 * ctor(); struct class_146485400 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485400) == 88, "");
#define FD_FIELDS_class_146485420 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[88];
struct class_146485420 { union { struct class_146485420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485420 
#ifdef __cplusplus
struct class_146485420 * ctor(); struct class_146485420 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485420) == 120, "");

struct class_146485400;
struct class_146485420;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1400b8f40_32;
struct s_1400763f0_34;
struct s_14001cf20_0;

extern const uint8_t g_146485400[];
extern const uint8_t g_146485420[];

struct class_146485420 *sub_14367d460(void);
void sub_14367d490(uint64_t a1, struct class_146485420 *a2);
uint64_t sub_14367d4a0(void);
struct class_14659e650 *class_146485400__vf1(void);
void sub_14367d960(struct s_14367d960_0 *a1, struct s_14367d960_1 *a2, struct s_14367d960_2 *a3, uint64_t a4);
struct class_14659e650 *class_146485420__vf4(void);

#ifdef __cplusplus
}
#endif
