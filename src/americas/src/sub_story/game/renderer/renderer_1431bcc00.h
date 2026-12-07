#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#define s_1431bccc0_32 s_140001550_32
#define s_1431bccc0_33 s_140001440_32
#define s_1431bccc0_34 s_1401a3360_32
#define s_1431bccc0_35 s_140003a10_33
#define s_1431bce20_32 s_1430268f0_0
#define s_1431bce20_33 s_140001440_32
#define s_1431bcf50_32 s_140001550_32
#define s_1431bcf50_33 s_140003a10_33
#define s_1431bcf50_34 s_140003a10_33
#define s_1431bd2e0_32 s_140001440_32
#define s_1431bd2e0_33 s_140014c20_0
#define s_140066b50_0 s_14004d4a0_0
#define s_1455ba040_0 s_14004d4a0_0

#define FD_SLOTS_class_1463d64b0 FD_SLOTS_class_1463d60a0
struct class_1463d64b0_vtbl { FD_SLOTS_class_1463d64b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d64b0_vtbl) == 32, "");
#define FD_FIELDS_class_1463d64b0 FD_FIELDS_class_1463d60a0 \
    uint8_t f0x28_8;
struct class_1463d64b0 { union { struct class_1463d64b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d64b0 
#ifdef __cplusplus
struct class_1463d64b0 * ctor(struct class_1463d6310 *a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1463d64b0 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d64b0) == 41, "");
struct s_1431bce20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431bce20_0) == 41, "");
#define s_1431bcc00_32 class_146628a10
#define s_1431bd210_32 class_146628a10

struct class_1463d6310;
struct class_1463d64b0;
struct s_14004d4a0_0;
struct s_1431bce20_0;
struct s_14004d4a0_0;

extern const uint8_t g_1463d64b0[];

int32_t sub_1431bcd80(struct s_140066b50_0 *a1, uint32_t a2, uint32_t a3);
void sub_1431bce10(struct s_1431bce20_0 *a1, uint64_t a2, uint32_t a3);
void sub_1431bce20(struct s_1431bce20_0 *a1, uint32_t a2);
void sub_1431bcf50(struct s_1455ba040_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_1431bd000(uint64_t a1);

#ifdef __cplusplus
}
#endif
