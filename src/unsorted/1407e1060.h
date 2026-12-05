#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e1100_0 {
    uint8_t _pad_0x0[3600];
    uint16_t f0xe10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1100_0) == 3602, "");

struct s_1407e1100_0;

extern uint32_t g_148002ee0;
extern uint32_t g_148002f04;
extern uint8_t g_1480030a0;
extern uint8_t g_1480030a1[];
extern v256_t g_1480030b1;
extern uint8_t g_14926abee;
extern uint32_t g_14926abf0;
extern uint32_t g_149f15f1c;
extern uint32_t g_149f3617c;
extern uint8_t g_14aaec156;
extern uint8_t g_14aaec157;
extern uint32_t g_14ab3cbdc;
extern uint32_t g_14ab4304c;
extern uint32_t g_14ab43b64;
extern uint32_t g_14ab43ba4;
extern uint32_t g_14ab43bc4;
extern uint32_t g_14ab440b4;
extern uint32_t g_14ab4428c;
extern uint32_t g_14ab44374;
extern uint32_t g_14ab4e7ac;
extern uint32_t g_14ab563fc;
extern uint32_t g_14ab56464;
extern uint32_t g_14ab5647c;
extern uint64_t g_14ab5cdb8;

int8_t sub_1407e1060(void);
void sub_1407e1070(void);
void sub_1407e1100(struct s_1407e1100_0 *a1, uint8_t a2);
void sub_1407e1120(uint32_t a1);
int32_t sub_1407e1140(void);

#ifdef __cplusplus
}
#endif
