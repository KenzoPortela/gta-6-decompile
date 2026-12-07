#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442d6d60_33 s_1400016d0_33
#define s_1442d6d60_34 s_140212fd0_33
#define s_1442d6d60_32 s_140214df0_32
#define s_1442d6d20_1 s_1400095e0_32
#define s_1442d6d60_35 s_1434b95b0_2
#define s_1442d6d60_36 s_1402c2360_34

#define FD_SLOTS_class_1465cc940 FD_SLOTS_class_14647da00
struct class_1465cc940_vtbl { FD_SLOTS_class_1465cc940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc940_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc940 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[64]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    uint8_t f0x74_8;
struct class_1465cc940 { union { struct class_1465cc940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc940 
#ifdef __cplusplus
struct class_1465cc940 * ctor(struct class_1465cc7c0 *a2, void *a3); struct class_1465cc940 * vf3(uint32_t a2); uint64_t vf6(); void ctor_2(); void vf11(); void vf4(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc940) == 117, "");
#define s_1442d6d60_37 class_14653e240
#define s_1442d6d60_0 class_1465cc940

struct s_1400095e0_32;
#define s_1442d6d60_0 class_1465cc940
struct class_1465cc940;

void sub_1442d6d20(uint64_t a1, struct s_1442d6d20_1 *a2);
void sub_1442d6d60(struct s_1442d6d60_0 *a1);

#ifdef __cplusplus
}
#endif
