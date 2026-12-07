#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_141944e30_32 s_1400016d0_33
#define s_141944f50_1 s_1400016d0_33
#define s_141945150_1 s_1400016d0_33
#define s_1419451b0_1 s_1400016d0_33
#define s_141944f50_32 s_14025d7f0_35
#define s_141944f50_33 s_140231120_60
#define s_141944f50_35 s_1402f0ce0_33
#define s_141944f50_36 s_14003ac90_32
#define s_141945150_32 s_14025f410_34
#define s_141945150_33 s_1400778c0_32

#define FD_SLOTS_class_1466ae8a0 FD_SLOTS_class_1466c1a00
struct class_1466ae8a0_vtbl { FD_SLOTS_class_1466ae8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ae8a0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466ae8a0 FD_FIELDS_class_1466c1a00
struct class_1466ae8a0 { union { struct class_1466ae8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ae8a0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466ae8a0 * ctor(void *a2, void *a3, float a4); struct class_1466ae8a0 * ctor_2(void *a2, void *a3, void *a4); struct class_1466ae8a0 * vf4(); uint64_t vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ae8a0) == 2936, "");
struct s_141944f50_34 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[500];
    uint8_t f0x338_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141944f50_34) == 825, "");
#define s_141944f50_0 class_1463ca1c0
#define s_1419451b0_0 class_1463ca1c0

struct class_1466ae8a0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141944f50(struct class_1466ae8a0 *a1, struct s_141944f50_1 *a2);
int8_t sub_141945150(struct class_1466ae8a0 *a1, struct s_141945150_1 *a2);
void sub_1419451b0(struct class_1466ae8a0 *a1, struct s_1419451b0_1 *a2);

#ifdef __cplusplus
}
#endif
