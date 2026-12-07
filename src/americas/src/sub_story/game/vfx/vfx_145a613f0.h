#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a616c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a616c0_0) == 29, "");

struct class_1461dde10;
struct class_1461dde60;
struct s_145a616c0_0;

extern const uint8_t g_1461dde10[];
extern uint16_t g_14aac1a34;
extern uint8_t g_14aac1a36;
extern uint32_t g_14aac1a48;
extern uint16_t g_14aac1a54;
extern uint8_t g_14aac1a56;
extern uint64_t g_14aac1a58;
extern uint32_t g_14aac1a70;
extern uint16_t g_14aac1a74;
extern uint8_t g_14aac1a76;

void sub_145a613f0(void);
void sub_145a616c0(struct s_145a616c0_0 *a1);

#ifdef __cplusplus
}
#endif
