#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410d65d0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141d49650.h"
#include "unsorted/14554cd50.h"
#include "unsorted/145851380.h"
#include "unsorted/145999630.h"
#include "unsorted/145a3b890.h"

void sub_1410d65d0(struct s_14554cd50_0 *a1, uint64_t a2)
{
    struct s_14056eb30_0 *v1;
    void *v2;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint8_t local_3c0[664];
    uint8_t local_128[272];

    if (a2 == 0) {
        return;
    }
    sub_145999800(local_3c0);
    memset(local_128, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a2);
        a2 = (uint64_t)local_128;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a2, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a2, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a2, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a2, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a2, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a2, &g_14678d1bb) == 0) goto L_b11;
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    sub_145a3b890(a2, v2, local_3c0);
L_b11:
    sub_14554cd50(a1, local_3c0);
    sub_145851380(local_3c0);
    return;
}
