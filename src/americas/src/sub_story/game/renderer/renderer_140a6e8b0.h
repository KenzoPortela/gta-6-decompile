#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140a6e8b0_0 s_140070be0_32
#define s_140a6eb60_0 s_140070be0_32
#define s_140a6ed90_0 s_140070be0_32
#define s_140a6eb60_32 s_140070be0_33
#define s_140a6e900_33 s_14003bf10_33
#define s_140a6ead0_33 s_140070d00_35
#define s_140a6eb60_33 s_14003d350_38
#define s_140a6eb60_35 s_140071140_32
#define s_140a6ecc0_32 s_140001550_33
#define s_140a6ed90_32 s_140001440_34
#define s_141656ab0_0 s_140130150_34

#define FD_SLOTS_class_1463f99d0 FD_SLOTS_class_1462e68f0
struct class_1463f99d0_vtbl { FD_SLOTS_class_1463f99d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f99d0_vtbl) == 760, "");
#define FD_FIELDS_class_1463f99d0 FD_FIELDS_class_1462e68f0
struct class_1463f99d0 { union { struct class_1463f99d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f99d0 
#ifdef __cplusplus
int8_t vf63(); struct class_1463f99d0 * ctor(uint32_t a2); struct class_1463f99d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f99d0) == 172232, "");
struct s_140a6ea50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[291];
    uint8_t f0x12b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ea50_32) == 300, "");
struct s_140a6ead0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ead0_32) == 96, "");
struct s_140a6eb60_34 {
    uint8_t _pad_0x0[1020];
    uint32_t f0x3fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6eb60_34) == 1024, "");
#define s_140a6e900_32 class_146628a10

struct class_1463f99d0;
struct s_140070be0_32;
struct s_140070be0_32;
struct s_140070be0_32;
struct s_140130150_34;

extern const uint8_t g_1463f99d0[];
extern uint64_t g_149974a98;

void sub_140a6e8b0(struct s_140a6e8b0_0 *a1);
void sub_140a6e900(uint32_t a1);
int32_t sub_140a6ead0(void *a1, uint16_t a2);
void sub_140a6eb60(struct s_140a6eb60_0 *a1);
void sub_140a6ecb0(void *a1, uint64_t a2);
void *sub_140a6ecc0(uint32_t a1);
void sub_140a6ed90(struct s_140a6ed90_0 *a1, void *a2, struct s_141656ab0_0 *a3);

#ifdef __cplusplus
}
#endif
