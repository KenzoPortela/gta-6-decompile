#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#define s_1426f2580_32 s_140001440_34
#define s_1426f2630_0 s_140225460_33
#define s_1426f2630_32 s_140001440_34
#define s_1426f26d0_32 s_140001440_34
#define s_1426f2900_1 s_140001440_32
#define s_1426f2900_32 s_140082520_32
#define s_1426f2900_33 s_14000b5b0_33
#define s_1426f2900_34 s_1401f7500_101

#define FD_SLOTS_class_146220ca0 FD_SLOTS_class_146220800 \
    fn_t vf144;
struct class_146220ca0_vtbl { FD_SLOTS_class_146220ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146220ca0_vtbl) == 1160, "");
#define FD_SLOTS_class_146221a90 FD_SLOTS_class_146220800
struct class_146221a90_vtbl { FD_SLOTS_class_146221a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146221a90_vtbl) == 1152, "");
#define FD_FIELDS_class_146220ca0 FD_FIELDS_class_146220800
struct class_146220ca0 { union { struct class_146220ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146220ca0 
#ifdef __cplusplus
int32_t vf8(); int32_t vf86(void *a2); struct class_146220ca0 * ctor(uint32_t a2, uint32_t a3); struct class_146220ca0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146220ca0) == 1640, "");
#define FD_FIELDS_class_146221a90 FD_FIELDS_class_146220800
struct class_146221a90 { union { struct class_146221a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146221a90 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); struct class_146221a90 * ctor(uint32_t a2, uint32_t a3); struct class_146221a90 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146221a90) == 1640, "");

struct class_146220800;
struct class_146220ca0;
struct class_146221a90;
struct s_140225460_33;
struct s_140001440_32;

extern const uint8_t g_146220800[];
extern const uint8_t g_146220ca0[];
extern const uint8_t g_146221a90[];
extern uint32_t g_1477b1b30;
extern uint32_t g_1477b1b48;
extern uint32_t g_1477b1b4c;
extern uint32_t g_1477b1b80;
extern uint32_t g_1477b1b84;
extern uint32_t g_1477b1b88;
extern uint32_t g_1477b1b8c;
extern uint32_t g_1477b1ba0;

int32_t sub_1426f24d0(void);
float class_146220800__vf4(void);
float class_146220ca0__vf4(void);
void *sub_1426f2630(struct s_1426f2630_0 *a1, void *a2);
int32_t sub_1426f2850(void);
float class_1462215f0__vf4(void);
int8_t class_1462215f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
float class_1462215f0__vf116(void);
int32_t sub_1426f28e0(void);
float class_146221a90__vf4(void);

#ifdef __cplusplus
}
#endif
