#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140037b90_33 s_140014c20_0

struct s_140037b90_32 {
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140037b90_32) == 72, "");
#define s_140037b90_0 class_1463e5de0

#define s_140037b90_0 class_1463e5de0
struct class_1463e5de0;

extern uint8_t g_148420878;
extern uint8_t g_148420880[];
extern uint32_t g_148420884;
extern uint64_t g_148420888;
extern uint8_t g_148420970[];
extern uint8_t g_148420a30[];

uint64_t sub_140037b90(struct s_140037b90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
