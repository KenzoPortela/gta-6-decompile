#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_143b26130_0 s_140c8a470_0
#define s_143b26250_32 s_14000bb80_33
#define s_143b264c0_32 s_1400095e0_32
#define s_143b264c0_33 s_140061300_0
#define s_143b26860_32 s_140004550_1
#define s_143b26960_32 s_1402150f0_33
#define s_143b26960_33 s_1402150f0_33
#define s_143b26d60_32 s_140005030_32
#define s_143b26f90_1 s_1402150f0_33
#define s_143b26fb0_0 s_140003fc0_0
#define s_143b27190_0 s_143b26fb0_0
#define s_143b27190_32 s_14000cce0_40
#define s_143b27190_33 s_143b26fb0_32

#define FD_SLOTS_class_14652a8f0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_14652a8f0_vtbl { FD_SLOTS_class_14652a8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652a8f0_vtbl) == 1128, "");
#define FD_FIELDS_class_14652a8f0 FD_FIELDS_class_14620d720
struct class_14652a8f0 { union { struct class_14652a8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652a8f0 
#ifdef __cplusplus
struct class_14652a8f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652a8f0) == 1640, "");
struct s_143b265a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b265a0_0) == 33, "");
struct s_143b26960_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b26960_0) == 17, "");
struct s_143b26fb0_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b26fb0_32) == 8, "");

struct class_14652a8f0;
struct s_140c8a470_0;
struct s_143b265a0_0;
struct s_143b26960_0;
struct s_1402150f0_33;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern uint8_t g_149df7a80[];
extern uint8_t g_149df7a90[];

void sub_143b26130(struct s_143b26130_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_143b261c0(void *a1, uint16_t a2, uint32_t a3);
void sub_143b26200(void *a1, uint16_t a2, uint32_t a3, uint32_t a4);
void sub_143b26230(uint32_t a1);
uint64_t sub_143b26250(void);
uint64_t sub_143b264c0(void);
void sub_143b265a0(struct s_143b265a0_0 *a1);
void sub_143b265c0(uint32_t a1);
int32_t sub_143b265d0(void);
void *sub_143b26700(uint32_t a1);
void sub_143b26810(void *a1, uint16_t a2);
void sub_143b26860(uint32_t a1);
void sub_143b26960(struct s_143b26960_0 *a1, void *a2);
void sub_143b26d60(uint64_t a1);
uint64_t sub_143b26f80(uint32_t a1);
void sub_143b26f90(uint32_t a1, struct s_143b26f90_1 *a2);
void sub_143b26fb0(struct s_143b26fb0_0 *a1);
void sub_143b27190(struct s_143b27190_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
