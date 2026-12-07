#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_1419ec440_1 s_14107bc90_2
#define s_14107bc90_2 s_1400095e0_32

#define FD_SLOTS_class_14647cb10 FD_SLOTS_class_1465d8f10
struct class_14647cb10_vtbl { FD_SLOTS_class_14647cb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cb10_vtbl) == 128, "");
#define FD_FIELDS_class_14647cb10 FD_FIELDS_class_1465d8f10 \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[4]; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;
struct class_14647cb10 { union { struct class_14647cb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cb10 
#ifdef __cplusplus
int8_t vf6(struct s_14002dec0_36 *a2); struct class_14647cb10 * ctor(); struct class_14647cb10 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14002dec0_36 *a2); void dtor(); void vf12(uint64_t a2, struct s_1400095e0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cb10) == 96, "");
struct s_1419ec440_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ec440_0) == 32, "");

struct class_14647cb10;
struct s_1419ec440_0;
struct s_1400095e0_32;

void sub_1419ec440(struct s_1419ec440_0 *a1, struct s_1419ec440_1 *a2);

#ifdef __cplusplus
}
#endif
