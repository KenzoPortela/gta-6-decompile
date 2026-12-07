#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_143632580_32 s_140001550_32
#define s_143632580_33 s_140003a10_33
#define s_143632580_34 s_140003fc0_33
#define s_143632580_35 s_140003a10_33
#define s_1436326d0_1 s_14002dec0_36
#define s_143632760_32 s_140001440_32
#define s_143632760_33 s_1403c7ca0_33
#define s_1436327f0_0 s_140095400_0
#define s_1436327f0_1 s_1400535c0_34

#define FD_SLOTS_class_1464806d0 FD_SLOTS_class_1465d8f10
struct class_1464806d0_vtbl { FD_SLOTS_class_1464806d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464806d0_vtbl) == 128, "");
#define FD_FIELDS_class_1464806d0 FD_FIELDS_class_1465d8f10 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;
struct class_1464806d0 { union { struct class_1464806d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464806d0 
#ifdef __cplusplus
int8_t vf6(struct s_14002dec0_36 *a2); struct class_1464806d0 * ctor(); struct class_1464806d0 * deleting_dtor(uint32_t a2); void * vf14(void *a2, struct s_14004dc20_0 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464806d0) == 88, "");
struct s_1436326d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436326d0_32) == 24, "");
struct s_1436326d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436326d0_33) == 16, "");

struct class_1464806d0;
struct class_14659e650;
struct s_14004dc20_0;
struct s_1402d7320_0;
struct s_14002dec0_36;
struct s_140095400_0;
struct s_1400535c0_34;

extern const uint8_t g_1464806d0[];
extern uint64_t g_146b723d8;

struct class_1464806d0 *sub_143632540(void);
void sub_143632570(uint64_t a1, struct class_1464806d0 *a2);
int8_t class_1464806d0__vf1(uint64_t a1, uint32_t a2);
void *class_1464806d0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1464806d0__vf15(void);
int8_t sub_1436327d0(struct s_1402d7320_0 *a1, uint32_t a2);
int8_t sub_1436327f0(struct s_1436327f0_0 *a1, struct s_1436327f0_1 *a2);

#ifdef __cplusplus
}
#endif
