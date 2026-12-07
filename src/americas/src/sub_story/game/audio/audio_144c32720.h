#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c32a60_1 s_140047cc0_0

#define FD_SLOTS_class_14670a6a0 FD_SLOTS_class_1463cd890
struct class_14670a6a0_vtbl { FD_SLOTS_class_14670a6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670a6a0_vtbl) == 392, "");
#define FD_FIELDS_class_14670a6a0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64;
struct class_14670a6a0 { union { struct class_14670a6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670a6a0 
#ifdef __cplusplus
struct class_14670a6a0 * ctor(uint64_t a2); struct class_14670a6a0 * deleting_dtor(uint32_t a2); struct s_144c32840_16 * vf45(); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670a6a0) == 200, "");
struct s_144c32840_16 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c32840_16) == 192, "");
struct s_144c32a60_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c32a60_32) == 88, "");
#define s_144c32a60_0 class_146718a40

struct class_14670a6a0;
struct class_146718a40;
#define s_140c92be0_0 class_146707380
struct class_146707380;
struct s_144c32840_16;
struct s_140047cc0_0;
#define s_145100c00_0 class_1463cda20
struct class_1463cda20;

extern const uint8_t g_14670a6a0[];

uint64_t sub_144c32720(uint64_t a1);
struct class_14670a6a0 *sub_144c32750(uint64_t a1, void *a2);
uint64_t sub_144c32830(struct s_140c92be0_0 *a1);
void sub_144c328a0(struct s_145100c00_0 *a1, void *a2);
struct class_146718a40 *sub_144c32990(uint64_t a1);
void sub_144c32a60(struct class_146718a40 *a1, struct s_144c32a60_1 *a2);

#ifdef __cplusplus
}
#endif
