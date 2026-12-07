#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1437477d0_35 s_14005bce0_37
#define s_1437477d0_32 s_140073030_34
#define s_1437477d0_34 s_1404ef290_32

#define FD_SLOTS_class_1465006f0 FD_SLOTS_class_1465004b0
struct class_1465006f0_vtbl { FD_SLOTS_class_1465006f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465006f0_vtbl) == 56, "");
#define FD_FIELDS_class_1465006f0 FD_FIELDS_class_1465004b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[800]; \
    uint64_t f0x344_64; \
    uint8_t f0x34c_8; \
    uint8_t _pad_0x34d[3];
struct class_1465006f0 { union { struct class_1465006f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465006f0 
#ifdef __cplusplus
struct class_1465006f0 * ctor(struct s_1437477d0_1 *a2, uint64_t a3); struct class_1465006f0 * deleting_dtor(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465006f0) == 848, "");
struct s_1437477d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437477d0_1) == 24, "");
struct s_1437477d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437477d0_33) == 16, "");

struct class_1465006f0;
struct s_1437477d0_1;

extern const uint8_t g_1465006f0[];
extern uint32_t g_148f05dbc;

int32_t class_1465006f0__vf6(void);
int32_t sub_143747aa0(uint64_t a1);
struct class_1465006f0 *sub_143747ac0(uint64_t a1, struct s_1437477d0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
