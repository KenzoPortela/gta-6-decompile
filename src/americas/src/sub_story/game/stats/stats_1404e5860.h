#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#define s_1404e5860_33 s_140051d40_34
#define s_1404e5ab0_1 s_1404e5860_33
#define s_1404e5860_34 s_1400019e0_34
#define s_1404e5ab0_33 s_14025b9a0_34

#define FD_SLOTS_class_1462064e0 FD_SLOTS_class_1462064c0
struct class_1462064e0_vtbl { FD_SLOTS_class_1462064e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462064e0_vtbl) == 24, "");
#define FD_FIELDS_class_1462064e0 FD_FIELDS_class_1462064c0 \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8; \
    uint8_t f0x7d_8; \
    uint8_t _pad_0x7e[2];
struct class_1462064e0 { union { struct class_1462064e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462064e0 
#ifdef __cplusplus
struct class_1462064e0 * ctor(); struct class_1462064e0 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462064e0) == 128, "");
struct s_1404e5860_32 {
    uint8_t _pad_0x0[2160];
    uint64_t f0x870_64;
    uint64_t f0x878_64;
    uint8_t _pad_0x880[24];
    uint32_t f0x898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e5860_32) == 2204, "");
struct s_1404e5ab0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e5ab0_32) == 112, "");
#define s_1404e5860_35 class_1462064e0
#define s_1404e5ab0_0 class_1462064e0

struct class_1462064e0;
struct class_1463ddb40;
struct s_140051d40_34;

extern uint32_t g_146c69808;
extern uint8_t g_1476d51f0;
extern v128_t g_148527b20;
extern uint32_t g_148564290;
extern uint32_t g_1498d7844;

void sub_1404e5aa0(uint64_t a1, uint32_t a2);
void sub_1404e5ab0(struct class_1462064e0 *a1, struct s_1404e5ab0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
