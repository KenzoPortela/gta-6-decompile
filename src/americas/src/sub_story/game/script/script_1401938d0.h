#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#define s_1401938d0_33 s_1401936f0_32
#define s_1401938d0_34 s_1401936f0_33
#define s_1401938d0_36 s_1401936f0_35
#define s_1401938d0_0 s_140014250_35
#define s_1401938d0_37 s_140003340_34
#define s_1401938d0_38 s_140086830_45
#define s_1401938d0_39 s_140086830_45
#define s_140193b90_32 s_140057c80_38

#define FD_SLOTS_class_146699460 FD_SLOTS_class_146698b60
struct class_146699460_vtbl { FD_SLOTS_class_146699460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146699460_vtbl) == 536, "");
#define FD_FIELDS_class_146699460 FD_FIELDS_class_146698b60
struct class_146699460 { union { struct class_146699460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146699460 
#ifdef __cplusplus
int32_t vf58(); struct class_146699460 * ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct class_146699460 * ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3); struct s_1403a4ee0_16 * vf21(void *a2, uint64_t a3); struct s_1417bb3b0_16 * vf59(void *a2); void * vf65(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146699460) == 15184, "");
struct s_1401938d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401938d0_1) == 24, "");
struct s_140193b50_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193b50_32) == 16, "");
#define s_1401938d0_35 class_14651ccc0
#define s_1401938d0_32 class_146696f80

struct class_146696f80;
struct s_140014250_35;
struct s_1401938d0_1;

uint64_t sub_1401938d0(struct s_1401938d0_0 *a1, struct s_1401938d0_1 *a2);
int32_t sub_140193b50(void *a1, uint32_t a2, uint32_t a3);
void sub_140193be0(void *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
