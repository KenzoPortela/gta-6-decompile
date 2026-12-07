#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141b7e080.h"
#define s_144238850_0 s_140007f80_0
#define s_1442388d0_0 s_140007f80_0
#define s_144238850_32 s_140309be0_32
#define s_1442388d0_32 s_140309be0_32
#define s_144238af0_0 s_140e075a0_0

#define FD_SLOTS_class_1465b95d0 FD_SLOTS_class_1465c0020
struct class_1465b95d0_vtbl { FD_SLOTS_class_1465b95d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b95d0_vtbl) == 112, "");
#define FD_FIELDS_class_1465b95d0 FD_FIELDS_class_1465c0020
struct class_1465b95d0 { union { struct class_1465b95d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b95d0 
#ifdef __cplusplus
struct class_1465b95d0 * ctor(struct class_146646b00 *a2); struct class_1465b95d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b95d0) == 1640, "");
struct s_1442389f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442389f0_32) == 208, "");
struct s_144238b40_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[45];
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144238b40_32) == 70, "");
#define s_144238930_0 class_1465c0020
#define s_144238a40_0 class_1465c0020
#define s_144238710_32 class_146628a10
#define s_144238d10_32 class_146628a10
#define s_144238930_32 class_146646b00
#define s_144238a30_0 class_146646b00
#define s_144238a40_32 class_146646b00

struct class_1465b95d0;
struct class_1465c0020;
struct class_146646b00;

extern const uint8_t g_1465b95d0[];
extern const uint8_t g_1465b9640[];
extern const uint8_t g_1465b9660[];

uint64_t sub_144238850(struct class_1465c0020 *a1);
int32_t sub_1442388c0(struct class_146646b00 *a1, uint64_t a2);
uint64_t sub_1442388d0(struct class_1465c0020 *a1);
uint128_t sub_144238930(struct class_1465c0020 *a1);
uint64_t sub_1442389f0(void);
uint128_t sub_144238a10(void *a1);
int8_t sub_144238a30(struct class_146646b00 *a1);
void sub_144238a40(struct class_1465c0020 *a1);
uint64_t sub_144238af0(struct class_1465c0020 *a1);

#ifdef __cplusplus
}
#endif
