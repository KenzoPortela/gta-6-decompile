#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c46840_33 s_1400016d0_33
#define s_144c46840_0 s_140629f90_0
#define s_144c46370_0 s_140070be0_0
#define s_144c46370_32 s_140001550_32
#define s_144c46370_33 s_140003a10_33
#define s_144c46370_34 s_140003fc0_33
#define s_144c46550_33 s_140001440_32
#define s_144c46550_34 s_140060340_1
#define s_144c467c0_33 s_144c46550_34
#define s_144c46620_32 s_143a909a0_1
#define s_144c466b0_32 s_143a909a0_1
#define s_144c467c0_2 s_14003d350_40
#define s_144c467c0_32 s_140001440_32
#define s_144c46840_35 s_140c11710_33
#define s_144c46840_36 s_1400019e0_34
#define s_144c46840_37 s_1400019e0_34
#define s_144c46a40_32 s_140001440_32
#define s_144c46a40_35 s_14148cb80_34
#define s_144c46ac0_16 s_1400feec0_32
#define s_145100600_0 s_1403805c0_0

#define FD_SLOTS_class_146707d30 FD_SLOTS_class_1463cd890
struct class_146707d30_vtbl { FD_SLOTS_class_146707d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146707d30_vtbl) == 392, "");
#define FD_FIELDS_class_146707d30 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4];
struct class_146707d30 { union { struct class_146707d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146707d30 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); struct class_146707d30 * ctor(uint64_t a2); struct class_146707d30 * deleting_dtor(uint32_t a2); uint64_t vf44(); uint64_t vf7(); void dtor(); void sub_144c467c0(uint8_t a2, struct s_14003d350_40 *a3); void vf16(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146707d30) == 176, "");
struct s_144c46a40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c46a40_0) == 16, "");
struct s_144c46a40_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c46a40_33) == 16, "");
struct s_144c46a40_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c46a40_34) == 80, "");
#define s_144c46840_34 class_1463cd830
#define s_144c46840_32 class_1466854c0
#define s_144c46550_32 class_1466857a0
#define s_144c467c0_0 class_146707d30

struct class_146707d30;
struct s_140070be0_0;
struct s_14003d350_40;
struct s_140629f90_0;
struct s_144c46a40_0;
struct s_1400feec0_32;
struct s_1403805c0_0;

extern const uint8_t g_146707d30[];

uint64_t sub_144c462d0(uint64_t a1);
struct class_146707d30 *sub_144c46300(uint64_t a1, void *a2);
struct s_144c46370_0 *sub_144c46370(struct s_144c46370_0 *a1, struct s_145100600_0 *a2);
void sub_144c46840(struct s_144c46840_0 *a1);
void sub_144c46a40(struct s_144c46a40_0 *a1);
struct s_144c46ac0_16 *sub_144c46ac0(void *a1);

#ifdef __cplusplus
}
#endif
