#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f17c50_0 s_14013ca70_0
#define s_140f17cc0_0 s_140007340_32

struct s_140f17ca0_0 {
    uint8_t _pad_0x0[43504];
    uint8_t f0xa9f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f17ca0_0) == 43505, "");

struct s_14013ca70_0;
struct s_140f17ca0_0;
struct s_140007340_32;

void sub_140f17c50(struct s_140f17c50_0 *a1);
int8_t sub_140f17ca0(struct s_140f17ca0_0 *a1, uint8_t a2);
void sub_140f17cc0(struct s_140f17cc0_0 *a1);

#ifdef __cplusplus
}
#endif
