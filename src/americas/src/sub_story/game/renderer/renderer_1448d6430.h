#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d64f0_32 s_14004a9e0_33
#define s_1448d6550_32 s_14004a9e0_33
#define s_1448d65a0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668c5b0 FD_SLOTS_class_14671b360
struct class_14668c5b0_vtbl { FD_SLOTS_class_14668c5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c5b0_vtbl) == 40, "");
#define FD_FIELDS_class_14668c5b0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint16_t f0x68_16; \
    uint8_t _pad_0x6a[6];
struct class_14668c5b0 { union { struct class_14668c5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c5b0 
#ifdef __cplusplus
struct class_14668c5b0 * ctor(); struct class_14668c5b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c5b0) == 112, "");

struct class_14659e650;
struct class_14668c5b0;

extern const uint8_t g_14668c5b0[];
extern uint64_t g_146dd5d48;
extern uint64_t g_149fe9950;
extern uint64_t g_149fe9958;
extern uint64_t g_149fe9960;

struct class_14668c5b0 *sub_1448d6430(void);
void sub_1448d6460(uint64_t a1, struct class_14668c5b0 *a2);
uint64_t class_14668c5b0__vf1(void);
struct class_14659e650 *class_14668c5b0__vf2(void);
uint64_t class_14668c5b0__vf3(void);
uint64_t class_14668c5b0__vf4(void);

#ifdef __cplusplus
}
#endif
