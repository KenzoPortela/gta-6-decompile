#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

#define FD_SLOTS_class_14654bb60 FD_SLOTS_class_14654bdc0
struct class_14654bb60_vtbl { FD_SLOTS_class_14654bb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654bb60_vtbl) == 240, "");
#define FD_SLOTS_class_14654bc50 FD_SLOTS_class_14654bdc0
struct class_14654bc50_vtbl { FD_SLOTS_class_14654bc50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654bc50_vtbl) == 240, "");
#define FD_SLOTS_class_14654d538 \
    fn_t vf0; \
    fn_t vf1;
struct class_14654d538_vtbl { FD_SLOTS_class_14654d538 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d538_vtbl) == 16, "");
#define FD_SLOTS_class_14654d548 \
    fn_t vf0; \
    fn_t vf1;
struct class_14654d548_vtbl { FD_SLOTS_class_14654d548 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d548_vtbl) == 16, "");
#define FD_FIELDS_class_14654bb60 FD_FIELDS_class_14654bdc0
struct class_14654bb60 { union { struct class_14654bb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654bb60 
#ifdef __cplusplus
int8_t vf27(uint64_t a2, void *a3); struct class_14654bb60 * ctor(uint64_t a2); struct class_14654bb60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654bb60) == 10128, "");
#define FD_FIELDS_class_14654bc50 FD_FIELDS_class_14654bdc0
struct class_14654bc50 { union { struct class_14654bc50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654bc50 
#ifdef __cplusplus
int8_t vf27(uint64_t a2, void *a3); struct class_14654bc50 * ctor(uint64_t a2); void * vf22(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654bc50) == 10128, "");
#define FD_FIELDS_class_14654d538 \
    uint64_t f0x8_64;
struct class_14654d538 { union { struct class_14654d538_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d538 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d538) == 16, "");
#define FD_FIELDS_class_14654d548
struct class_14654d548 { union { struct class_14654d548_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d548 
#ifdef __cplusplus
struct class_14654d548 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d548) == 8, "");
struct s_140743b30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2132];
            uint64_t f0x858_64;
            uint32_t f0x860_32;
            uint8_t _pad_0x864[512];
            uint32_t f0xa64_32;
            uint64_t f0xa68_64;
            uint8_t _pad_0xa70[2392];
            uint64_t f0x13c8_64;
            uint8_t f0x13d0_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140743b30_0) == 5073, "");
struct s_140743b70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[663];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[404];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[16];
    uint64_t f0x458_64;
    uint32_t f0x460_32;
    uint8_t _pad_0x464[996];
    uint32_t f0x848_32;
    uint32_t f0x84c_32;
    uint8_t _pad_0x850[8];
    uint32_t f0x858_32;
    uint32_t f0x85c_32;
    uint32_t f0x860_32;
    uint8_t _pad_0x864[524];
    uint64_t f0xa70_64;
    uint8_t _pad_0xa78[264];
    uint32_t f0xb80_32;
    uint8_t _pad_0xb84[10];
    uint8_t f0xb8e_8;
    uint8_t _pad_0xb8f[2097];
    uint32_t f0x13c0_32;
    uint8_t _pad_0x13c4[4];
    uint32_t f0x13c8_32;
    uint32_t f0x13cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140743b70_0) == 5072, "");
#define s_140743ff0_32 class_14654bc50
#define s_140744750_32 class_14654bc50

struct s_140743b30_0;
struct s_140743b70_0;

extern const uint8_t g_14654d538[];
extern const uint8_t g_14654d548[];
extern const uint8_t g_14654d568[];
extern uint8_t g_146c31be8[];
extern uint8_t g_149848c70[];
extern uint8_t g_14984a048[];
extern uint8_t g_14984b420[];
extern uint8_t g_14984c7f8[];
extern uint8_t g_14984dbd0[];
extern uint32_t g_14984dbd4;
extern uint64_t g_14984dbe8;
extern uint64_t g_14984dc08;
extern uint8_t g_14984dc10;
extern uint32_t g_14984dc14;
extern uint8_t g_14984dc18[];
extern uint64_t g_14984dc28;
extern uint8_t g_14984dc38[];
extern uint64_t g_14984dc48;
extern uint8_t g_14984dc98[];
extern uint64_t g_14984dc9e;
extern uint32_t g_14984dca8;
extern uint8_t g_14984e0ac[];
extern uint8_t g_1498501b0[];
extern uint32_t g_1498501cc;
extern uint8_t g_1498501d8[];
extern uint32_t g_1498501dc;
extern uint8_t g_1498501e0;
extern uint8_t g_1498501e4[];
extern uint8_t g_149851228[];
extern uint32_t g_149851244;
extern uint8_t g_149851250[];
extern uint32_t g_149851254;
extern v256_t g_149851370;
extern uint64_t g_149851390;
extern uint32_t g_1498513a0;
extern uint8_t g_1498513a4;
extern uint32_t g_149853cb4;
extern uint32_t g_149853cec;

void sub_140743a70(void);
__regs_t sub_140743b30(struct s_140743b30_0 *a1);
void sub_140743b70(struct s_140743b70_0 *a1, uint32_t a2);
void sub_140743ff0(uint8_t a1, uint8_t a2);
void sub_140744750(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
