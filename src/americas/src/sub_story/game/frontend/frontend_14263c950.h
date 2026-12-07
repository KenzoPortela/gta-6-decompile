#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_14263c950_0 s_141cf4430_0
#define s_14263c9f0_0 s_14001cf20_0
#define s_14263ca10_0 s_140704910_1
#define s_14263ca50_0 s_140001440_32
#define s_14263ca80_0 s_1400cacd0_33
#define s_14263cae0_34 s_140001830_35
#define s_14263cae0_35 s_140150ab0_32
#define s_14263cae0_36 s_140150ab0_32
#define s_14263cae0_37 s_140014c60_34

#define FD_SLOTS_class_1462041e0 FD_SLOTS_class_146187b70
struct class_1462041e0_vtbl { FD_SLOTS_class_1462041e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462041e0_vtbl) == 16, "");
#define FD_FIELDS_class_1462041e0 FD_FIELDS_class_146187b70
struct class_1462041e0 { union { struct class_1462041e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462041e0 
#ifdef __cplusplus
struct class_1462041e0 * ctor(); struct class_1462041e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462041e0) == 4232, "");
struct s_14263cae0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263cae0_32) == 32, "");
struct s_14263cae0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263cae0_33) == 41, "");
struct s_14263cae0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263cae0_38) == 24, "");
#define s_14263cc70_32 class_146628a10

struct class_1462041e0;
struct s_141cf4430_0;
struct s_14001cf20_0;
struct s_140704910_1;
struct s_140001440_32;
struct s_1400cacd0_33;

extern const uint8_t g_1462041e0[];
extern uint32_t g_1476d1994;
extern uint32_t g_1476d1998;
extern uint32_t g_1476d199c;

void sub_14263c950(struct s_14263c950_0 *a1);
void sub_14263c9f0(struct s_14263c9f0_0 *a1, uint32_t a2);
void sub_14263ca10(struct s_14263ca10_0 *a1);
void sub_14263ca50(struct s_14263ca50_0 *a1, uint32_t a2);
void sub_14263ca80(struct s_14263ca80_0 *a1, uint32_t a2);
void sub_14263cc20(uint32_t a1);
void sub_14263cc70(struct class_1462041e0 *a1, uint32_t a2);
int8_t sub_14263cdf0(void);
void sub_14263ce10(void);
void sub_14263ce30(struct class_1462041e0 *a1);

#ifdef __cplusplus
}
#endif
