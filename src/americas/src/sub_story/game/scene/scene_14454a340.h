#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14454a4b0_33 s_14002e3c0_35
#define s_14454a4b0_36 s_14002e3c0_35
#define s_14454a4b0_39 s_14002e3c0_35

#define FD_SLOTS_class_14662b4d0 FD_SLOTS_class_1461d2110
struct class_14662b4d0_vtbl { FD_SLOTS_class_14662b4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b4d0_vtbl) == 288, "");
#define FD_FIELDS_class_14662b4d0 FD_FIELDS_class_1461d2110
struct class_14662b4d0 { union { struct class_14662b4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b4d0 
#ifdef __cplusplus
int8_t vf1(); struct class_14662b4d0 * ctor(uint64_t a2); struct class_14662b4d0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b4d0) == 1640, "");
struct s_14454a4b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454a4b0_32) == 40, "");
struct s_14454a4b0_34 {
    uint8_t _pad_0x0[956];
    uint16_t f0x3bc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454a4b0_34) == 958, "");
struct s_14454a4b0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454a4b0_35) == 40, "");
struct s_14454a4b0_37 {
    uint8_t _pad_0x0[954];
    uint16_t f0x3ba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454a4b0_37) == 956, "");
struct s_14454a4b0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454a4b0_38) == 40, "");
struct s_14454a4b0_40 {
    uint8_t _pad_0x0[952];
    uint16_t f0x3b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454a4b0_40) == 954, "");
#define s_14454a340_32 class_146628a10
#define s_14454a4b0_0 class_14662b4d0

struct class_14662b4d0;

extern const uint8_t g_14662b4d0[];
extern uint64_t g_149e2e498;

uint64_t class_14662fd30__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14454a400(void);
void *class_14662fd30__vf4(uint64_t a1, void *a2);
uint64_t class_14662fd30__vf5(uint64_t a1, uint8_t a2);
void sub_14454a4b0(struct class_14662b4d0 *a1);

#ifdef __cplusplus
}
#endif
