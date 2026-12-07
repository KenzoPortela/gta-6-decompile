#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_14367eb20_1 s_140f08130_1
#define s_14367ef30_1 s_140f08130_1
#define s_14367ef30_2 s_140014c20_0
#define s_14367ef30_3 s_140007b80_0
#define s_14367ef30_32 s_140006c10_32
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485180_vtbl { FD_SLOTS_class_146485180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485180_vtbl) == 24, "");
#define FD_SLOTS_class_1464851a0 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_1464851a0_vtbl { FD_SLOTS_class_1464851a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464851a0_vtbl) == 48, "");
#define FD_FIELDS_class_146485180 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146485180 { union { struct class_146485180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485180 
#ifdef __cplusplus
struct class_146485180 * ctor(); struct class_146485180 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485180) == 24, "");
#define FD_FIELDS_class_1464851a0 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[24];
struct class_1464851a0 { union { struct class_1464851a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464851a0 
#ifdef __cplusplus
struct class_1464851a0 * ctor(); struct class_1464851a0 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464851a0) == 56, "");

struct class_146485180;
struct class_1464851a0;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1400763f0_34;
struct s_140014c20_0;
struct s_140007b80_0;

extern const uint8_t g_146485180[];
extern const uint8_t g_1464851a0[];

struct class_1464851a0 *sub_14367ea30(void);
void sub_14367ea60(uint64_t a1, struct class_1464851a0 *a2);
uint64_t sub_14367ea70(void);
struct class_14659e650 *class_146485180__vf1(void);
void sub_14367ef30(uint64_t a1, struct s_14367ef30_1 *a2, struct s_14367ef30_2 *a3, struct s_14367ef30_3 *a4);
struct class_14659e650 *class_1464851a0__vf4(void);

#ifdef __cplusplus
}
#endif
