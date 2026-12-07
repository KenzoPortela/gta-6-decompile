#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141024900_1 s_14018e5b0_0
#define s_141024900_32 s_1404fbb70_58
#define s_141024900_33 s_1408381b0_42

#define FD_SLOTS_class_14662f0b0 FD_SLOTS_class_1465a9f20
struct class_14662f0b0_vtbl { FD_SLOTS_class_14662f0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662f0b0_vtbl) == 288, "");
#define FD_FIELDS_class_14662f0b0 FD_FIELDS_class_1465a9f20
struct class_14662f0b0 { union { struct class_14662f0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662f0b0 
#ifdef __cplusplus
int32_t vf24(); struct class_14662f0b0 * ctor(uint64_t a2); struct class_14662f0b0 * deleting_dtor(uint32_t a2); uint128_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662f0b0) == 1640, "");
struct s_141024900_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024900_0) == 52, "");

struct class_14662f0b0;
struct s_141024900_0;

uint64_t sub_141024900(struct s_141024900_0 *a1, struct class_14662f0b0 *a2);

#ifdef __cplusplus
}
#endif
