#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146246d70 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_146246d70_vtbl { FD_SLOTS_class_146246d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146246d70_vtbl) == 112, "");
#define FD_FIELDS_class_146246d70 FD_FIELDS_class_1466c7160
struct class_146246d70 { union { struct class_146246d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146246d70 
#ifdef __cplusplus
struct class_146246d70 * ctor(struct class_146308290 *a2); struct class_146246d70 * ctor_2(uint32_t a2); struct class_146246d70 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146246d70) == 1640, "");
struct s_1417caed0_0 {
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64;
    uint64_t f0x390_64;
    uint8_t f0x398_8;
    uint64_t f0x399_64;
    uint8_t _pad_0x3a1[7];
    uint32_t f0x3a8_32;
    uint8_t f0x3ac_8;
    uint8_t _pad_0x3ad[3];
    uint8_t f0x3b0_8;
    uint8_t _pad_0x3b1[2];
    uint8_t f0x3b3_8;
    uint32_t f0x3b4_32;
    uint8_t _pad_0x3b8[104];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417caed0_0) == 1064, "");
#define s_1417cadf0_0 class_146308290
#define s_1417cae80_1 class_146308290
#define s_1417caf80_0 class_146308290
#define s_1417cafa0_0 class_146308290

struct class_146246d70;
struct class_146308290;
struct class_14654fca0;
#define s_1417cae80_1 class_146308290
struct class_146308290;
struct s_1417caed0_0;
#define s_1417caf80_0 class_146308290
struct class_146308290;
#define s_1417cafa0_0 class_146308290
struct class_146308290;

extern const uint8_t g_146246d70[];
extern const uint8_t g_146308290[];
extern const uint8_t g_14654fca0[];
extern uint16_t g_149df7868;

void sub_1417caca0(uint32_t a1);
void sub_1417cadf0(struct class_146308290 *a1);
void sub_1417cae00(struct s_1417cae80_1 *a1);
void sub_1417cae20(struct s_1417cae80_1 *a1);
int32_t sub_1417caed0(struct s_1417caed0_0 *a1);
int32_t sub_1417caf80(struct s_1417caf80_0 *a1, int32_t a2);
int32_t sub_1417cafa0(struct s_1417cafa0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
