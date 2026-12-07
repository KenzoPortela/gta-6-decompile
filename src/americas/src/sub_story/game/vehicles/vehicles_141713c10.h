#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_141713c10_32 s_1400016d0_33
#define s_141713f60_1 s_1400016d0_33
#define s_141714190_1 s_1400016d0_33
#define s_141714190_33 s_1400016d0_33
#define s_141714190_34 s_1400016d0_33
#define s_141713c10_35 s_1402713e0_1
#define s_141713c10_38 s_140a927f0_32
#define s_141713c10_40 s_1400778c0_32
#define s_141713eb0_32 s_140096f50_193
#define s_141713f60_32 s_1400019e0_34
#define s_141714190_32 s_140001550_32
#define s_141714190_36 s_140003a10_33

#define FD_SLOTS_class_1466bf8f0 FD_SLOTS_class_1466c1a00
struct class_1466bf8f0_vtbl { FD_SLOTS_class_1466bf8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466bf8f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466bf8f0 FD_FIELDS_class_1466c1a00
struct class_1466bf8f0 { union { struct class_1466bf8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466bf8f0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_1466bf8f0 * ctor(struct s_140fdecc0_1 *a2, uint16_t a3, uint32_t a4); struct class_1466bf8f0 * deleting_dtor(uint32_t a2); struct class_1466bf8f0 * vf4(); uint64_t vf132(); void vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466bf8f0) == 2936, "");
struct s_141713c10_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1772];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713c10_33) == 1800, "");
struct s_141713c10_36 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713c10_36) == 16016, "");
struct s_141713c10_37 {
    uint8_t _pad_0x0[172736];
    uint64_t f0x2a2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713c10_37) == 172744, "");
struct s_141713c10_39 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713c10_39) == 64, "");
struct s_141713eb0_0 {
    uint8_t _pad_0x0[1332];
    uint32_t f0x534_32;
    uint32_t f0x538_32;
    uint32_t f0x53c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713eb0_0) == 1344, "");
struct s_141713f60_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2040];
    uint32_t f0x8cc_32;
    uint8_t _pad_0x8d0[72];
    uint32_t f0x918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713f60_33) == 2332, "");
struct s_141713f60_34 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713f60_34) == 16016, "");
struct s_141714190_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3711];
    uint32_t f0xe88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714190_35) == 3724, "");
#define s_141713c10_34 class_1463ca1c0
#define s_141713e70_0 class_1463ca1c0
#define s_141714190_0 class_1463ca1c0
#define s_141713f60_0 class_1466bf8f0

struct class_1466bf8f0;
#define s_141713e70_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141713e70(struct s_141713e70_0 *a1, uint8_t a2);
void sub_141713eb0(struct class_1466bf8f0 *a1, void *a2);
void *sub_141713f20(void *a1);
void sub_141713f60(struct class_1466bf8f0 *a1, struct s_141713f60_1 *a2);
void sub_141714190(struct class_1466bf8f0 *a1, struct s_141714190_1 *a2);

#ifdef __cplusplus
}
#endif
