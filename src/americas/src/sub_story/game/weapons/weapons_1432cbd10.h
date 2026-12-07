#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141858e00.h"
#define s_1432cbd10_2 s_1400b3550_1
#define s_1432cbe40_0 s_14091c510_34
#define s_1432cbf50_32 s_140001440_32
#define s_1432cbf50_33 s_140003340_34

#define FD_SLOTS_class_1463e3db0 FD_SLOTS_class_1463e3d60
struct class_1463e3db0_vtbl { FD_SLOTS_class_1463e3db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3db0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3db0 FD_FIELDS_class_1463e3d60 \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_1463e3db0 { union { struct class_1463e3db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3db0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e3db0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3db0) == 32, "");
struct s_1432cbe70_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432cbe70_0) == 32, "");
#define s_1432cbea0_0 class_1463e3db0

struct class_1463e3db0;
struct class_1463e3e00;
struct class_1463e3e50;
struct class_14659e650;
struct s_1400b3550_1;
struct s_14091c510_34;
struct s_1432cbe70_0;

extern const uint8_t g_1463e3db0[];
extern uint64_t g_146afb978;
extern uint64_t g_146afba50;

void *sub_1432cbd10(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3);
struct class_14659e650 *class_1463e3d60__vf8(void);
struct class_1463e3e50 *sub_1432cbd40(void);
struct class_1463e3e00 *sub_1432cbd70(void);
struct class_1463e3db0 *sub_1432cbda0(void);
void sub_1432cbdd0(uint64_t a1, struct class_1463e3db0 *a2);
struct class_14659e650 *class_1463e3db0__vf8(void);
int32_t sub_1432cbe40(struct s_1432cbe40_0 *a1, uint64_t a2, struct s_1432cbd10_2 *a3);
int32_t sub_1432cbe70(struct s_1432cbe70_0 *a1, uint64_t a2, struct s_1432cbd10_2 *a3);
void sub_1432cbea0(struct class_1463e3db0 *a1);
void sub_1432cbf50(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
