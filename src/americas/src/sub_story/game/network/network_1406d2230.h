#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#define s_1406d2230_1 s_1400016d0_33
#define s_1406d2230_32 s_140150ab0_32
#define s_1406d2230_38 s_140007210_32
#define s_1406d2520_2 s_140007b80_0

#define FD_SLOTS_class_14633bc80 FD_SLOTS_class_1461d20b0
struct class_14633bc80_vtbl { FD_SLOTS_class_14633bc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bc80_vtbl) == 40, "");
#define FD_FIELDS_class_14633bc80 FD_FIELDS_class_1461d20b0 \
    uint8_t _pad_0x823a8[40]; \
    uint64_t f0x823d0_64; \
    uint32_t f0x823d8_32; \
    uint8_t _pad_0x823dc[4];
struct class_14633bc80 { union { struct class_14633bc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bc80 
#ifdef __cplusplus
struct class_14633bc80 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2); void dtor(); void vf2(); void vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bc80) == 533472, "");
struct s_1406d2230_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2230_33) == 376, "");
struct s_1406d2230_34 {
    uint8_t _pad_0x0[1196];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2230_34) == 1200, "");
struct s_1406d2230_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2230_35) == 341, "");
struct s_1406d2230_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[172];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2230_36) == 341, "");
struct s_1406d2230_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2230_37) == 168, "");
struct s_1406d2490_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2490_32) == 44, "");

struct class_14633bc80;
struct s_1400016d0_33;
struct s_140007b80_0;

void class_1463d1380__vf7(uint64_t a1, struct s_1406d2230_1 *a2, uint64_t a3);
uint64_t sub_1406d2460(uint32_t a1);
void sub_1406d2520(uint32_t a1, uint64_t a2, struct s_1406d2520_2 *a3);

#ifdef __cplusplus
}
#endif
